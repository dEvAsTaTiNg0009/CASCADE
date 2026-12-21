### YCSB Benchmark Summary — Scale 1M (1000000 ops, 5 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 689.6 ± 26.6 | 759.5 ± 33.1 | +10.1% | U=0 | p=0.0159 | **Yes** |
| | WAF | 1.82 ± 0.02 | 1.66 ± 0.03 | -8.6% | - | - | - |
| | RAF | 0.12 ± 0.01 | 0.15 ± 0.00 | +17.0% | - | - | - |
| | P99 Latency (µs) | 3.2 ± 0.0 | 2.9 ± 0.7 | -10.0% | - | - | - |
