### YCSB Benchmark Summary — Scale 3M (3000000 ops, 3 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 298.1 ± 6.8 | 379.8 ± 4.3 | +27.4% | U=0 | p=0.0020 | **Yes** |
| | WAF | 43.14 ± 0.01 | 27.35 ± 0.01 | -36.6% | - | - | - |
| | RAF | 0.14 ± 0.00 | 0.15 ± 0.00 | +9.3% | - | - | - |
| | P99 Latency (µs) | 3.2 ± 0.0 | 3.2 ± 0.0 | +0.0% | - | - | - |
