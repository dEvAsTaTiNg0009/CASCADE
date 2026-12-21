#!/bin/bash
# Re-measure Workload F (50% read / 50% read-modify-write, same-size RMW record)
# for Baseline + CASCADE (rigorous_bench) and RocksDB 11.8.1 (rocksdb_bench), on the final build.
# Runs sequentially so the two harnesses never compete for the machine.
set -e
cd "$(dirname "$0")"
date > started.txt
for s in 100000 500000 1000000; do ./rigorous_bench --single --scale $s --repeats 5 --workload F > log_cascade_$s.txt 2>&1; done
for s in 3000000 5000000 10000000 15000000; do ./rigorous_bench --single --scale $s --repeats 3 --workload F > log_cascade_$s.txt 2>&1; done
date > cascade_finished.txt
for s in 100000 500000 1000000; do ./rocksdb_bench --scale $s --repeats 5 --workload F > log_rocksdb_$s.txt 2>&1; done
for s in 3000000 5000000 10000000 15000000; do ./rocksdb_bench --scale $s --repeats 3 --workload F > log_rocksdb_$s.txt 2>&1; done
rm -rf data_rdb_* data_rig_* 2>/dev/null || true
date > finished.txt
