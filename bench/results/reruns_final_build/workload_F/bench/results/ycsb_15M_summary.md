### YCSB Benchmark Summary — Scale 15M (15000000 ops, 3 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 45.9 ± 0.2 | 66.6 ± 0.8 | +45.1% | U=0 | p=0.0003 | **Yes** |
| | WAF | 145.46 ± 0.01 | 59.76 ± 0.00 | -58.9% | - | - | - |
| | RAF | 0.15 ± 0.00 | 0.16 ± 0.00 | +9.7% | - | - | - |
| | P99 Latency (µs) | 6.4 ± 0.0 | 6.4 ± 0.0 | +0.0% | - | - | - |
