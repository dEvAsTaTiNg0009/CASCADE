### YCSB Benchmark Summary — Scale 1M (1000000 ops, 5 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 821.3 ± 33.8 | 876.7 ± 36.7 | +6.7% | U=2 | p=0.0446 | **Yes** |
| | WAF | 15.53 ± 0.01 | 12.74 ± 0.56 | -17.9% | - | - | - |
| | RAF | 0.12 ± 0.01 | 0.15 ± 0.00 | +17.0% | - | - | - |
| | P99 Latency (µs) | 2.6 ± 0.9 | 1.6 ± 0.0 | -37.5% | - | - | - |
