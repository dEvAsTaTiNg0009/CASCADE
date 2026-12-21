### RocksDB Benchmark — Scale 3M

| Workload | Tput (Kops/s) | P50 (µs) | P99 (µs) |
|:---|:---:|:---:|:---:|
| A(50R/50U) | 262.7 ± 1.4 | 7.0 | 7.0 |
| B(95R/5U) | 632.4 ± 9.4 | 5.0 | 5.0 |
| C(100R) | 1214.9 ± 33.4 | 2.8 | 2.8 |
| D(95R/5I) | 504.8 ± 14.4 | 6.8 | 6.8 |
| E(95Scan/5I) | 126.7 ± 0.8 | 19.2 | 19.2 |
| F(50R/50RMW) | 506.5 ± 3.9 | 8.7 | 8.7 |
| W(1R/99W) | 155.5 ± 15.5 | 8.5 | 8.5 |
| RW(50R/50W) | 217.5 ± 22.2 | 8.4 | 8.4 |
| RSW(25R/25W/50S) | 150.9 ± 4.7 | 15.7 | 15.7 |
| RS(47R/47W/6S) | 223.8 ± 2.5 | 16.4 | 16.4 |
| R(95R/5W) | 625.1 ± 2.5 | 5.1 | 5.1 |

> F re-measured on the final build (Dec 2026); earlier F rows ran Workload A's mix (see bench/results/superseded/).
