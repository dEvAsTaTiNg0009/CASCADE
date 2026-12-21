### YCSB Benchmark Summary — Scale 3M (3000000 ops, 3 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 262.9 ± 9.7 | 329.9 ± 2.9 | +25.5% | U=0 | p=0.0102 | **Yes** |
| | WAF | 2.21 ± 0.01 | 1.76 ± 0.00 | -20.4% | - | - | - |
| | RAF | 0.14 ± 0.00 | 0.15 ± 0.00 | +9.3% | - | - | - |
| | P99 Latency (µs) | 3.2 ± 0.0 | 3.2 ± 0.0 | +0.0% | - | - | - |
