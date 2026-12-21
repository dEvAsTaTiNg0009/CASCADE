### YCSB Benchmark Summary — Scale 500K (500000 ops, 5 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 1098.5 ± 53.3 | 1242.7 ± 39.8 | +13.1% | U=0 | p=0.0005 | **Yes** |
| | WAF | 8.49 ± 0.01 | 7.56 ± 0.01 | -11.0% | - | - | - |
| | RAF | 0.11 ± 0.00 | 0.13 ± 0.00 | +12.7% | - | - | - |
| | P99 Latency (µs) | 1.6 ± 0.0 | 1.6 ± 0.0 | +0.0% | - | - | - |
