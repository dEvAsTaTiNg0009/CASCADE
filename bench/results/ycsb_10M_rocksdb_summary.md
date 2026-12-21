### RocksDB Benchmark — Scale 10M

| Workload | Tput (Kops/s) | P50 (µs) | P99 (µs) |
|:---|:---:|:---:|:---:|
| A(50R/50U) | 183.1 ± 39.3 | 9.8 | 9.8 |
| B(95R/5U) | 518.7 ± 10.1 | 6.7 | 6.7 |
| C(100R) | 906.0 ± 153.4 | 5.1 | 5.1 |
| D(95R/5I) | 428.3 ± 6.3 | 7.0 | 7.0 |
| E(95Scan/5I) | 109.8 ± 3.3 | 25.9 | 25.9 |
| F(50R/50RMW) | 431.7 ± 10.7 | 10.3 | 10.3 |
| W(1R/99W) | 143.3 ± 3.2 | 8.5 | 8.5 |
| RW(50R/50W) | 210.0 ± 21.0 | 8.1 | 8.1 |
| RSW(25R/25W/50S) | 123.3 ± 10.3 | 19.4 | 19.4 |
| RS(47R/47W/6S) | 185.9 ± 16.2 | 21.7 | 21.7 |
| R(95R/5W) | 545.4 ± 10.5 | 6.1 | 6.1 |

> F re-measured on the final build (Dec 2026); earlier F rows ran Workload A's mix (see bench/results/superseded/).
