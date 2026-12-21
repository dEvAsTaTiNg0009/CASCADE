### RocksDB Benchmark — Scale 100K

| Workload | Tput (Kops/s) | P50 (µs) | P99 (µs) |
|:---|:---:|:---:|:---:|
| A(50R/50U) | 242.3 ± 24.1 | 6.5 | 6.5 |
| B(95R/5U) | 1092.8 ± 19.7 | 5.2 | 5.2 |
| C(100R) | 2443.3 ± 58.3 | 1.6 | 1.6 |
| D(95R/5I) | 1001.5 ± 26.9 | 4.1 | 4.1 |
| E(95Scan/5I) | 145.0 ± 6.2 | 13.8 | 13.8 |
| F(50R/50RMW) | 1195.1 ± 13.8 | 5.3 | 5.3 |
| W(1R/99W) | 171.6 ± 12.2 | 6.8 | 6.8 |
| RW(50R/50W) | 275.8 ± 29.5 | 6.5 | 6.5 |
| RSW(25R/25W/50S) | 196.1 ± 6.3 | 12.0 | 12.0 |
| RS(47R/47W/6S) | 273.2 ± 12.1 | 10.2 | 10.2 |
| R(95R/5W) | 1094.4 ± 55.2 | 4.0 | 4.0 |

> F re-measured on the final build (Dec 2026); earlier F rows ran Workload A's mix (see bench/results/superseded/).
