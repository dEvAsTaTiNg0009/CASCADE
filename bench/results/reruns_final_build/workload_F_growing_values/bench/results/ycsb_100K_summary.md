### YCSB Benchmark Summary — Scale 100K (100000 ops, 5 repeats, mean ± std, paired t-test p-value)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 2520.6 ± 30.9 | 2800.2 ± 28.5 | +11.1% | U=0 | p=0.0002 | **Yes** |
| | WAF | 3.05 ± 0.04 | 2.92 ± 0.04 | -4.3% | - | - | - |
| | RAF | 0.04 ± 0.00 | 0.04 ± 0.00 | +16.1% | - | - | - |
| | P99 Latency (µs) | 1.6 ± 0.0 | 1.6 ± 0.0 | +0.0% | - | - | - |
