### RocksDB Benchmark — Scale 1M

| Workload | Tput (Kops/s) | P50 (µs) | P99 (µs) |
|:---|:---:|:---:|:---:|
| A(50R/50U) | 237.5 ± 24.7 | 6.8 | 6.8 |
| B(95R/5U) | 676.8 ± 32.1 | 4.8 | 4.8 |
| C(100R) | 1139.5 ± 23.3 | 2.4 | 2.4 |
| D(95R/5I) | 585.5 ± 7.2 | 4.9 | 4.9 |
| E(95Scan/5I) | 131.3 ± 2.7 | 16.2 | 16.2 |
| F(50R/50RMW) | 538.2 ± 3.9 | 8.2 | 8.2 |
| W(1R/99W) | 171.3 ± 10.6 | 7.3 | 7.3 |
| RW(50R/50W) | 231.5 ± 9.6 | 6.8 | 6.8 |
| RSW(25R/25W/50S) | 157.4 ± 2.2 | 14.7 | 14.7 |
| RS(47R/47W/6S) | 232.0 ± 2.6 | 14.0 | 14.0 |
| R(95R/5W) | 697.4 ± 7.3 | 4.8 | 4.8 |

> F re-measured on the final build (Dec 2026); earlier F rows ran Workload A's mix (see bench/results/superseded/).
