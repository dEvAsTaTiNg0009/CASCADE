#!/bin/bash
set -e
cd "$(dirname "$0")"
date > started.txt
./rigorous_bench --single --scale 100000 --repeats 5 --direct-io --workload F > log_100000.txt 2>&1
./rigorous_bench --single --scale 500000 --repeats 3 --direct-io --workload F > log_500000.txt 2>&1
rm -rf data_rig_* data 2>/dev/null || true
date > finished.txt
