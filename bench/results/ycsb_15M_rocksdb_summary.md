### RocksDB Benchmark — Scale 15M

| Workload | Tput (Kops/s) | P50 (µs) | P99 (µs) |
|:---|:---:|:---:|:---:|
| A(50R/50U) | 208.1 ± 0.6 | 8.3 | 8.3 |
| B(95R/5U) | 472.2 ± 1.8 | 6.8 | 6.8 |
| C(100R) | 846.8 ± 113.5 | 4.8 | 4.8 |
| D(95R/5I) | 398.5 ± 3.3 | 7.6 | 7.6 |
| E(95Scan/5I) | 98.6 ± 13.4 | 31.2 | 31.2 |
| F(50R/50RMW) | 415.5 ± 4.2 | 10.7 | 10.7 |
| W(1R/99W) | 132.6 ± 9.9 | 8.8 | 8.8 |
| RW(50R/50W) | 194.7 ± 14.3 | 8.6 | 8.6 |
| RSW(25R/25W/50S) | 126.3 ± 3.4 | 20.1 | 20.1 |
| RS(47R/47W/6S) | 171.5 ± 12.3 | 16.8 | 16.8 |
| R(95R/5W) | 518.1 ± 4.7 | 6.2 | 6.2 |

> F re-measured on the final build (Dec 2026); earlier F rows ran Workload A's mix (see bench/results/superseded/).
