### YCSB Benchmark Summary — Scale 500K (500000 ops, 3 repeats, mean ± std, paired t-test p-value)

> **direct-io=true**: page cache bypassed (macOS F_NOCACHE / Linux O_DIRECT)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 1129.4 ± 21.5 | 1277.4 ± 42.7 | +13.1% | U=0 | p=0.0078 | **Yes** |
| | WAF | 8.49 ± 0.00 | 7.55 ± 0.00 | -11.0% | - | - | - |
| | RAF | 0.11 ± 0.00 | 0.13 ± 0.00 | +13.0% | - | - | - |
| | P99 Latency (µs) | 1.6 ± 0.0 | 1.6 ± 0.0 | +0.0% | - | - | - |
