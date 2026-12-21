### YCSB Benchmark Summary — Scale 10M (10000000 ops, 3 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 81.5 ± 0.4 | 88.6 ± 0.1 | +8.7% | U=0 | p=0.0015 | **Yes** |
| | WAF | 97.86 ± 0.66 | 67.96 ± 0.01 | -30.6% | - | - | - |
| | RAF | 0.14 ± 0.00 | 0.16 ± 0.00 | +11.3% | - | - | - |
| | P99 Latency (µs) | 6.4 ± 0.0 | 4.3 ± 1.8 | -33.3% | - | - | - |
