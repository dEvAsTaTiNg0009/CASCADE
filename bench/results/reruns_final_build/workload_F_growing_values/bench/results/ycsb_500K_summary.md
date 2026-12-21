### YCSB Benchmark Summary — Scale 500K (500000 ops, 5 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 919.0 ± 53.7 | 1011.3 ± 92.2 | +10.0% | U=4 | p=0.1918 | No |
| | WAF | 1.66 ± 0.02 | 1.58 ± 0.02 | -4.9% | - | - | - |
| | RAF | 0.11 ± 0.00 | 0.13 ± 0.00 | +12.7% | - | - | - |
| | P99 Latency (µs) | 1.6 ± 0.0 | 1.6 ± 0.0 | +0.0% | - | - | - |
