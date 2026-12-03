#!/bin/bash
# Every case below must print exactly "Error" on stderr.

check() {
	OUT=$(./push_swap "$@" 2>&1 >/dev/null)
	if [ "$OUT" = "Error" ]; then echo "OK   : $*"; else echo "FAIL : $* -> '$OUT'"; fi
}

check 0 one 2 3
check 3 2 3
check 2147483648
check -2147483649
check 1 2 3a
check ""
check --simple 3 2 3
check --adaptive 0 one 2 3
