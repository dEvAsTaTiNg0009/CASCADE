### YCSB Benchmark Summary — Scale 10M (10000000 ops, 3 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 74.1 ± 0.3 | 78.2 ± 1.9 | +5.5% | U=0 | p=0.0525 | No |
| | WAF | 2.14 ± 0.01 | 1.79 ± 0.00 | -16.3% | - | - | - |
| | RAF | 0.14 ± 0.00 | 0.16 ± 0.00 | +11.3% | - | - | - |
| | P99 Latency (µs) | 6.4 ± 0.0 | 6.4 ± 0.0 | +0.0% | - | - | - |
