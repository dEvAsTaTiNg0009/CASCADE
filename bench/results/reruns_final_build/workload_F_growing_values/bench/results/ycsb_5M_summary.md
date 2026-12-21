### YCSB Benchmark Summary — Scale 5M (5000000 ops, 3 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 214.5 ± 0.5 | 230.5 ± 1.6 | +7.4% | U=0 | p=0.0025 | **Yes** |
| | WAF | 3.62 ± 0.01 | 2.57 ± 0.01 | -28.9% | - | - | - |
| | RAF | 0.14 ± 0.00 | 0.16 ± 0.00 | +11.9% | - | - | - |
| | P99 Latency (µs) | 3.2 ± 0.0 | 3.2 ± 0.0 | +0.0% | - | - | - |
