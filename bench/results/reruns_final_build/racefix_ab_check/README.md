# Check of the Bloom-rebuild locking fix

ThreadSanitizer (`make tsan`) reported a data race: `LSMEngine::doFlush()` called `rebuildBlooms()` without holding `levels_mu_`, while background compaction rebuilt the same filters under that lock and readers probed them. The fix moves the rebuild into the existing locked block, and `verifyBloomKInvariant()` (test-only) now takes the lock too. After the fix, `make test`, `make asan` and `make tsan` all pass with 332 assertions and no sanitizer reports.

To check that the fix does not change performance, the pre-fix binary (the one used for the Workload F rerun) and the fixed binary were run back to back on the same machine, alternating, with `./rigorous_bench --single --scale 1000000 --repeats 2 --workload A`. Throughput in Kops/s, mean ± s.d. over 2 repeats:

| Order | Binary | Baseline | CASCADE |
|---|---|---|---|
| 1 | pre-fix | 223.4 ± 12.0 | 221.3 ± 21.1 |
| 2 | fixed | 238.0 ± 6.2 | 227.5 ± 0.0 |
| 3 | pre-fix | 249.9 ± 4.4 | 226.9 ± 14.9 |
| 4 | fixed | 244.2 ± 0.9 | 218.3 ± 4.7 |

The two binaries are within run-to-run noise of each other, and WAF is identical, since the fix changes no data written. Absolute throughput here is lower than in the main sweep because this check ran on battery with macOS Low Power Mode on; compare rows within this table only.
