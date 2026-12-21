### RocksDB Benchmark — Scale 500K

| Workload | Tput (Kops/s) | P50 (µs) | P99 (µs) |
|:---|:---:|:---:|:---:|
| A(50R/50U) | 269.1 ± 6.9 | 6.9 | 6.9 |
| B(95R/5U) | 723.4 ± 18.9 | 4.2 | 4.2 |
| C(100R) | 1332.2 ± 2.5 | 2.2 | 2.2 |
| D(95R/5I) | 620.5 ± 8.3 | 4.6 | 4.6 |
| E(95Scan/5I) | 129.5 ± 2.9 | 14.7 | 14.7 |
| F(50R/50RMW) | 539.7 ± 4.4 | 7.6 | 7.6 |
| W(1R/99W) | 157.3 ± 22.1 | 8.5 | 8.5 |
| RW(50R/50W) | 213.1 ± 6.9 | 8.6 | 8.6 |
| RSW(25R/25W/50S) | 150.8 ± 4.9 | 13.4 | 13.4 |
| RS(47R/47W/6S) | 206.9 ± 9.8 | 13.6 | 13.6 |
| R(95R/5W) | 702.8 ± 22.1 | 4.8 | 4.8 |

> F re-measured on the final build (Dec 2026); earlier F rows ran Workload A's mix (see bench/results/superseded/).
