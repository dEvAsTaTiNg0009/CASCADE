// =============================================================================
// writer_scaling.cpp — MemTable writer-scaling micro-benchmark
//
// Measures insert throughput and average lock wait as the number of concurrent
// writers grows, for three MemTables:
//   SkipList   — SkipListMemtable (single mutex)
//   CSB+ x1    — ConcurrentCSBTree with 1 partition (single-lock variant)
//   CSB+ x32   — ConcurrentCSBTree with 32 partitions (production CASCADE)
//
// Writers: 1, 2, 4, 8, 16, 32.  Total inserts per run: 160,000 (as in the
// 16-writer experiment), split evenly across writers.  Keys are drawn from
// mt19937_64(seed) before timing starts; seeds 42..46.  For each seed and
// writer count the three systems run back to back, so slow drift in machine
// state affects all three alike.  One untimed warm-up run precedes the sweep.
// Epoch-reclaimed memory from each destroyed tree is freed between runs,
// outside timing (see runOne).
//
// Output:
//   bench/results/writer_scaling_allruns.csv   (one row per run)
//   bench/results/writer_scaling_summary.md    (mean ± sample sd per cell)
// =============================================================================
#include "csb_tree.h"
#include "skiplist_mt.h"
#include "epoch.h"
#include <algorithm>
#include <chrono>
#include <cmath>
#include <filesystem>
#include <fstream>
#include <iomanip>
#include <iostream>
#include <map>
#include <random>
#include <string>
#include <thread>
#include <vector>
#include <sys/sysctl.h>
#include <unistd.h>

using namespace cascade;
using Clock = std::chrono::steady_clock;

static constexpr int TOTAL_OPS = 160000;
static const std::vector<int> WRITERS = {1, 2, 4, 8, 16, 32};
static const std::vector<std::string> SYSTEMS = {"SkipList", "CSB+ x1", "CSB+ x32"};
static constexpr int SEED_BASE = 42, NUM_SEEDS = 5;

struct RunResult { double mops; double avg_wait_us; uint64_t acquisitions; };

static std::vector<Key> makeKeys(uint64_t seed) {
    std::mt19937_64 rng(seed);
    std::vector<Key> keys(TOTAL_OPS);
    for (auto& k : keys) k = rng() | 1ULL; // nonzero
    return keys;
}

template <typename Table>
static RunResult runInserts(Table& table, const std::vector<Key>& keys, int writers,
                            std::atomic<uint64_t>& wait_ns, std::atomic<uint64_t>& acq) {
    const int chunk = (TOTAL_OPS + writers - 1) / writers;
    std::vector<std::thread> threads;
    threads.reserve(writers);
    auto t0 = Clock::now();
    for (int w = 0; w < writers; w++) {
        threads.emplace_back([&, w]() {
            int begin = w * chunk, end = std::min(begin + chunk, TOTAL_OPS);
            for (int i = begin; i < end; i++)
                table.insert(keys[i], "v" + std::to_string(keys[i]));
        });
    }
    for (auto& t : threads) t.join();
    double sec = std::chrono::duration<double>(Clock::now() - t0).count();
    uint64_t a = acq.load(), ns = wait_ns.load();
    return {TOTAL_OPS / sec / 1e6, a ? (ns / 1000.0) / a : 0.0, a};
}

static RunResult runOne(const std::string& sys, const std::vector<Key>& keys, int writers) {
    RunResult r;
    if (sys == "SkipList") {
        SkipListMemtable::resetLockStats();
        SkipListMemtable t;
        r = runInserts(t, keys, writers, SkipListMemtable::total_lock_wait_ns_,
                       SkipListMemtable::total_lock_acquisitions_);
    } else {
        ConcurrentCSBTree::resetLockStats();
        ConcurrentCSBTree t(sys == "CSB+ x1" ? 1 : 32);
        r = runInserts(t, keys, writers, ConcurrentCSBTree::total_lock_wait_ns_,
                       ConcurrentCSBTree::total_lock_acquisitions_);
    }
    // A destroyed CSB+ tree hands all its node groups to the global epoch
    // manager. Reclaim them here, outside the timed window, as the engine does
    // after every MemTable flush; otherwise the next run's first insert pays an
    // O(n^2) reclamation stall for the previous tree while holding the global
    // epoch mutex, and every run after the first measures that stall instead.
    EpochManager::instance().runGC();
    return r;
}

static std::string sysctlString(const char* name) {
    char buf[256] = {0};
    size_t len = sizeof(buf);
    if (sysctlbyname(name, buf, &len, nullptr, 0) == 0) return std::string(buf);
    return "unknown";
}
static int sysctlInt(const char* name) {
    int v = 0; size_t len = sizeof(v);
    return sysctlbyname(name, &v, &len, nullptr, 0) == 0 ? v : -1;
}

static double mean(const std::vector<double>& v) {
    double s = 0; for (double x : v) s += x; return v.empty() ? 0 : s / v.size();
}
static double sd(const std::vector<double>& v) {
    if (v.size() < 2) return 0;
    double m = mean(v), s = 0; for (double x : v) s += (x - m) * (x - m);
    return std::sqrt(s / (v.size() - 1));
}

int main() {
    const std::string cpu = sysctlString("machdep.cpu.brand_string");
    const int ncpu = sysctlInt("hw.ncpu");
    const int pcores = sysctlInt("hw.perflevel0.physicalcpu");
    const int ecores = sysctlInt("hw.perflevel1.physicalcpu");
    std::cout << "Writer scaling: " << cpu << ", " << ncpu << " logical CPUs ("
              << pcores << "P + " << ecores << "E), " << TOTAL_OPS << " inserts/run\n";

    std::filesystem::create_directories("bench/results");
    const std::string csv_path = "bench/results/writer_scaling_allruns.csv";
    std::ofstream csv(csv_path + ".partial");
    csv << "system,writers,seed,mops,avg_lock_wait_us,lock_acquisitions\n";

    { auto keys = makeKeys(1); (void)runOne("CSB+ x32", keys, 4); } // warm-up, not recorded

    std::map<std::pair<std::string,int>, std::vector<double>> tput, wait;
    for (int s = 0; s < NUM_SEEDS; s++) {
        const uint64_t seed = SEED_BASE + s;
        const auto keys = makeKeys(seed);
        for (int w : WRITERS) {
            for (const auto& sys : SYSTEMS) {
                RunResult r = runOne(sys, keys, w);
                tput[{sys, w}].push_back(r.mops);
                wait[{sys, w}].push_back(r.avg_wait_us);
                csv << sys << "," << w << "," << seed << "," << std::fixed << std::setprecision(4)
                    << r.mops << "," << r.avg_wait_us << "," << r.acquisitions << "\n";
                std::cout << "  seed " << seed << "  " << std::setw(8) << sys << "  w=" << std::setw(2) << w
                          << "  " << std::setprecision(3) << r.mops << " Mops/s  wait "
                          << std::setprecision(2) << r.avg_wait_us << " us\n";
            }
        }
    }
    csv.close();
    std::filesystem::rename(csv_path + ".partial", csv_path);

    std::ofstream md("bench/results/writer_scaling_summary.md");
    md << "# MemTable Writer Scaling\n\n"
       << "> " << cpu << ", " << ncpu << " logical CPUs (" << pcores << "P + " << ecores << "E). "
       << TOTAL_OPS << " random-key inserts per run, split evenly across writers; "
       << NUM_SEEDS << " seeds (" << SEED_BASE << ".." << SEED_BASE + NUM_SEEDS - 1 << "); mean ± sample sd.\n"
       << "> CSB+ x1 = single-lock variant (one partition); CSB+ x32 = production CASCADE MemTable.\n"
       << "> Raw data: bench/results/writer_scaling_allruns.csv\n\n"
       << "| Writers | SkipList Mops/s | CSB+ x1 Mops/s | CSB+ x32 Mops/s | SkipList wait (us) | CSB+ x1 wait (us) | CSB+ x32 wait (us) |\n"
       << "|---:|:---:|:---:|:---:|:---:|:---:|:---:|\n";
    md << std::fixed;
    for (int w : WRITERS) {
        md << "| " << w;
        for (const auto& sys : SYSTEMS)
            md << " | " << std::setprecision(3) << mean(tput[{sys, w}]) << " ± " << sd(tput[{sys, w}]);
        for (const auto& sys : SYSTEMS)
            md << " | " << std::setprecision(2) << mean(wait[{sys, w}]) << " ± " << sd(wait[{sys, w}]);
        md << " |\n";
    }
    std::cout << "\nSaved: " << csv_path << " and bench/results/writer_scaling_summary.md\n";
    return 0;
}
