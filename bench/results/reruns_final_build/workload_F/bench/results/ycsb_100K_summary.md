### YCSB Benchmark Summary — Scale 100K (100000 ops, 5 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 2757.6 ± 38.8 | 3067.1 ± 59.1 | +11.2% | U=0 | p=0.0014 | **Yes** |
| | WAF | 3.86 ± 0.00 | 3.68 ± 0.00 | -4.7% | - | - | - |
| | RAF | 0.04 ± 0.00 | 0.04 ± 0.00 | +16.1% | - | - | - |
| | P99 Latency (µs) | 1.6 ± 0.0 | 1.6 ± 0.0 | +0.0% | - | - | - |
