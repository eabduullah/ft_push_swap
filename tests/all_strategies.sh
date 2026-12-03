#!/bin/bash
# Runs every strategy on 100 and 500 numbers.
for f in --simple --medium --complex --adaptive; do
	for n in 100 500; do
		"$(dirname "$0")/run_tests.sh" 20 "$n" "$f"
	done
done
