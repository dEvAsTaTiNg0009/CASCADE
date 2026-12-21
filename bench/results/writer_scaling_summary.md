# MemTable Writer Scaling

> Apple M4, 10 logical CPUs (4P + 6E). 160000 random-key inserts per run, split evenly across writers; 5 seeds (42..46); mean ± sample sd.
> CSB+ x1 = single-lock variant (one partition); CSB+ x32 = production CASCADE MemTable.
> Raw data: bench/results/writer_scaling_allruns.csv

| Writers | SkipList Mops/s | CSB+ x1 Mops/s | CSB+ x32 Mops/s | SkipList wait (us) | CSB+ x1 wait (us) | CSB+ x32 wait (us) |
|---:|:---:|:---:|:---:|:---:|:---:|:---:|
| 1 | 1.509 ± 0.156 | 2.557 ± 0.146 | 2.789 ± 0.107 | 0.04 ± 0.00 | 0.04 ± 0.00 | 0.04 ± 0.00 |
| 2 | 0.694 ± 0.088 | 1.511 ± 0.039 | 3.251 ± 0.112 | 1.49 ± 0.18 | 0.70 ± 0.02 | 0.17 ± 0.00 |
| 4 | 0.500 ± 0.004 | 0.737 ± 0.006 | 3.764 ± 0.133 | 5.87 ± 0.05 | 4.03 ± 0.04 | 0.42 ± 0.01 |
| 8 | 0.279 ± 0.003 | 0.391 ± 0.003 | 2.476 ± 0.016 | 24.01 ± 0.27 | 17.34 ± 0.16 | 1.62 ± 0.01 |
| 16 | 0.273 ± 0.003 | 0.403 ± 0.009 | 2.140 ± 0.032 | 51.27 ± 1.12 | 35.24 ± 0.54 | 4.59 ± 0.05 |
| 32 | 0.234 ± 0.029 | 0.374 ± 0.015 | 1.987 ± 0.022 | 123.75 ± 16.90 | 76.72 ± 3.31 | 12.31 ± 0.17 |
