# Reruns on the final build (December 2026)

These folders record the checks and re-measurements made for the camera-ready version. The authoritative per-scale results are the files in `bench/results/` (`ycsb_<scale>_allruns.csv` and `ycsb_<scale>_summary.md`); the folders below are the raw runs behind them.

| Folder | What it is |
|---|---|
| `consistency_100K_1M/` | All eleven workloads at 100K, 500K and 1M on the final build, after the Bloom allocator fix. Confirms the main sweep reproduces: WAF reductions match, throughput differences are within run-to-run noise. |
| `workload_F/` | Workload F re-measured with the corrected generator (50% read / 50% same-size read-modify-write) for Baseline, CASCADE and RocksDB at all seven scales. These rows were merged into the main CSVs. `run_F.sh` is the exact script. |
| `workload_F_directio/` | Workload F under direct I/O (`--direct-io`) at 100K and 500K, merged into `ycsb_<scale>_directio_*`. |
| `racefix_ab_check/` | Back-to-back comparison of the pre-fix and fixed binaries after the ThreadSanitizer fix in `LSMEngine::doFlush()` (Bloom rebuild now runs under `levels_mu_`). The two are within noise, so the reported results stand. |

Rows replaced by these reruns are kept in `bench/results/superseded/`.
