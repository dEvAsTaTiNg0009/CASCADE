### YCSB Benchmark Summary — Scale 5M (5000000 ops, 3 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 203.5 ± 17.1 | 234.1 ± 7.4 | +15.0% | U=0 | p=0.0519 | No |
| | WAF | 51.65 ± 0.02 | 31.31 ± 0.01 | -39.4% | - | - | - |
| | RAF | 0.14 ± 0.00 | 0.16 ± 0.00 | +11.9% | - | - | - |
| | P99 Latency (µs) | 3.2 ± 0.0 | 3.2 ± 0.0 | +0.0% | - | - | - |
