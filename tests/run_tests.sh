#!/bin/bash
# Usage: tests/run_tests.sh [runs] [size] [flag]
# Example: tests/run_tests.sh 50 500 --complex
# Set CHECKER=./checker_linux to use the provided checker.

RUNS=${1:-20}
SIZE=${2:-100}
FLAG=${3:---adaptive}
CHECKER=${CHECKER:-./checker}

fails=0
results=()
for _ in $(seq "$RUNS"); do
	ARG=$(shuf -i 0-9999 -n "$SIZE" | tr '\n' ' ')
	OPS=$(./push_swap "$FLAG" $ARG | wc -l)
	RES=$(./push_swap "$FLAG" $ARG | "$CHECKER" $ARG)
	[ "$RES" != "OK" ] && fails=$((fails + 1))
	results+=("$OPS")
done

printf '%s\n' "${results[@]}" | awk -v f="$fails" -v flag="$FLAG" -v n="$SIZE" '
	NR==1 { min=$1; max=$1 }
	{ s+=$1; if ($1<min) min=$1; if ($1>max) max=$1 }
	END { printf "%s | size %d | runs %d | KO %d | min %d | avg %.0f | max %d\n",
		flag, n, NR, f, min, s/NR, max }'
