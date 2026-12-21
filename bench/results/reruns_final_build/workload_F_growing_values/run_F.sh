#!/bin/sh
# Re-measure Workload F (fixed generator) at all 7 main-sweep scales on the final build.
cd "$(dirname "$0")"
date > started.txt
for s in 100000 500000 1000000; do ./rigorous_bench --single --scale $s --repeats 5 --workload F > log_$s.txt 2>&1; done
for s in 3000000 5000000 10000000 15000000; do ./rigorous_bench --single --scale $s --repeats 3 --workload F > log_$s.txt 2>&1; done
date > finished.txt
