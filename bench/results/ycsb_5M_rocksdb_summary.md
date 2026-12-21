### RocksDB Benchmark — Scale 5M

| Workload | Tput (Kops/s) | P50 (µs) | P99 (µs) |
|:---|:---:|:---:|:---:|
| A(50R/50U) | 215.9 ± 20.3 | 9.3 | 9.3 |
| B(95R/5U) | 566.5 ± 5.8 | 5.3 | 5.3 |
| C(100R) | 1245.4 ± 30.2 | 2.9 | 2.9 |
| D(95R/5I) | 514.2 ± 9.9 | 6.3 | 6.3 |
| E(95Scan/5I) | 122.1 ± 1.6 | 22.0 | 22.0 |
| F(50R/50RMW) | 501.0 ± 3.6 | 9.3 | 9.3 |
| W(1R/99W) | 154.7 ± 17.8 | 9.3 | 9.3 |
| RW(50R/50W) | 227.4 ± 31.3 | 8.2 | 8.2 |
| RSW(25R/25W/50S) | 139.8 ± 1.0 | 20.0 | 20.0 |
| RS(47R/47W/6S) | 199.6 ± 4.2 | 21.2 | 21.2 |
| R(95R/5W) | 509.1 ± 53.9 | 5.4 | 5.4 |

> F re-measured on the final build (Dec 2026); earlier F rows ran Workload A's mix (see bench/results/superseded/).
