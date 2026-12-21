### YCSB Benchmark Summary — Scale 100K (100000 ops, 5 repeats, mean ± std, paired t-test p-value)

> **direct-io=true**: page cache bypassed (macOS F_NOCACHE / Linux O_DIRECT)

| Workload | Metric | Baseline (Mean ± Std) | CASCADE (Mean ± Std) | Diff (%) | Mann-Whitney U | paired t p | Sig (p<0.05) |
|:---|:---|:---:|:---:|:---:|:---:|:---:|:---:|
| **F(50R/50RMW)** | Throughput (Kops/s) | 2746.8 ± 102.2 | 3101.5 ± 39.9 | +12.9% | U=0 | p=0.0009 | **Yes** |
| | WAF | 3.86 ± 0.00 | 3.68 ± 0.00 | -4.7% | - | - | - |
| | RAF | 0.04 ± 0.00 | 0.04 ± 0.00 | +16.1% | - | - | - |
| | P99 Latency (µs) | 1.6 ± 0.0 | 1.6 ± 0.0 | +0.0% | - | - | - |
