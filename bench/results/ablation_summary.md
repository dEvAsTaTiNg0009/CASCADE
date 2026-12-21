# CASCADE Architectural Ablation Study (8 Configurations)

> Evaluates {SkipList / CSB+} x {Fixed Leveling / AHLC} x {Uniform / Adaptive Bloom} on Workload A (50% Read / 50% Update).
> Each row = 5 repeats (seed=42..46); values are **mean +/- std**.
> "Uniform" uses a fixed allocation policy; filter contents are rebuilt when SSTables change.
> "Adaptive" uses dual-trigger reallocation (structural + frequency).
> Raw per-run data: bench/results/ablation_200K_allruns.csv and bench/results/ablation_1M_allruns.csv

### 1. Ablation Study: 200,000 Operations (200K Scale)

| MemTable | Compaction | Bloom Sizing | Throughput (mean +/- std Kops/s) | WAF (mean +/- std) | RAF | SAF | Bloom FPR (%) | AHLC Switches |
|---|---|---|:---:|:---:|:---:|:---:|:---:|:---:|
| SkipList | Fixed Leveling | Uniform (Static) | 696.2 +/- 10.2 | 4.24 +/- 0.00 | 0.28 +/- 0.00 | 0.71 +/- 0.00 | 0.2786% +/- 0.0134% | 0.0 |
| SkipList | Fixed Leveling | Adaptive (Dual-Trigger) | 699.0 +/- 11.2 | 4.24 +/- 0.00 | 0.28 +/- 0.00 | 0.71 +/- 0.00 | 0.1715% +/- 0.0067% | 0.0 |
| SkipList | AHLC | Uniform (Static) | 661.2 +/- 18.4 | 4.10 +/- 0.00 | 0.35 +/- 0.00 | 0.70 +/- 0.00 | 0.2680% +/- 0.0117% | 8.0 |
| SkipList | AHLC | Adaptive (Dual-Trigger) | 658.3 +/- 20.3 | 4.10 +/- 0.00 | 0.35 +/- 0.00 | 0.70 +/- 0.00 | 0.1538% +/- 0.0058% | 8.0 |
| CSB+ Tree | Fixed Leveling | Uniform (Static) | 701.0 +/- 15.6 | 4.24 +/- 0.00 | 0.28 +/- 0.00 | 0.71 +/- 0.00 | 0.2785% +/- 0.0133% | 0.0 |
| CSB+ Tree | Fixed Leveling | Adaptive (Dual-Trigger) | 667.6 +/- 122.5 | 4.24 +/- 0.00 | 0.28 +/- 0.00 | 0.71 +/- 0.00 | 0.1715% +/- 0.0067% | 0.0 |
| CSB+ Tree | AHLC | Uniform (Static) | 710.9 +/- 14.4 | 4.10 +/- 0.00 | 0.35 +/- 0.00 | 0.70 +/- 0.00 | 0.2680% +/- 0.0117% | 8.0 |
| CSB+ Tree | AHLC | Adaptive (Dual-Trigger) *(CASCADE)* | 717.3 +/- 6.6 | 4.10 +/- 0.00 | 0.35 +/- 0.00 | 0.70 +/- 0.00 | 0.1538% +/- 0.0058% | 8.0 |

### 2. Ablation Study: 1,000,000 Operations (1M Scale)

| MemTable | Compaction | Bloom Sizing | Throughput (mean +/- std Kops/s) | WAF (mean +/- std) | RAF | SAF | Bloom FPR (%) | AHLC Switches |
|---|---|---|:---:|:---:|:---:|:---:|:---:|:---:|
| SkipList | Fixed Leveling | Uniform (Static) | 257.8 +/- 3.7 | 11.03 +/- 0.05 | 0.42 +/- 0.00 | 0.66 +/- 0.00 | 0.2577% +/- 0.0043% | 0.0 |
| SkipList | Fixed Leveling | Adaptive (Dual-Trigger) | 253.5 +/- 13.8 | 11.03 +/- 0.05 | 0.42 +/- 0.00 | 0.66 +/- 0.00 | 0.1273% +/- 0.0039% | 0.0 |
| SkipList | AHLC | Uniform (Static) | 241.5 +/- 6.1 | 12.42 +/- 0.01 | 0.51 +/- 0.00 | 0.65 +/- 0.00 | 0.2510% +/- 0.0084% | 43.0 |
| SkipList | AHLC | Adaptive (Dual-Trigger) | 236.3 +/- 8.0 | 12.42 +/- 0.01 | 0.51 +/- 0.00 | 0.65 +/- 0.00 | 0.1148% +/- 0.0031% | 43.0 |
| CSB+ Tree | Fixed Leveling | Uniform (Static) | 248.0 +/- 6.2 | 11.03 +/- 0.05 | 0.42 +/- 0.00 | 0.66 +/- 0.00 | 0.2577% +/- 0.0043% | 0.0 |
| CSB+ Tree | Fixed Leveling | Adaptive (Dual-Trigger) | 251.2 +/- 12.2 | 11.03 +/- 0.05 | 0.42 +/- 0.00 | 0.66 +/- 0.00 | 0.1273% +/- 0.0039% | 0.0 |
| CSB+ Tree | AHLC | Uniform (Static) | 240.1 +/- 4.2 | 12.42 +/- 0.01 | 0.51 +/- 0.00 | 0.65 +/- 0.00 | 0.2510% +/- 0.0084% | 43.0 |
| CSB+ Tree | AHLC | Adaptive (Dual-Trigger) *(CASCADE)* | 242.0 +/- 3.8 | 12.42 +/- 0.01 | 0.51 +/- 0.00 | 0.65 +/- 0.00 | 0.1148% +/- 0.0031% | 43.0 |
