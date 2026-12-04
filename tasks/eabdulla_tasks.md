# eabdulla_tasks.md — Core: parsing, stack, operations, bench, checker

Deadline: **10 days**. This is the foundation jaboulka builds the algorithms on, so it must be ready **before Day 3 ends**.

## Day 1 (with jaboulka — see together_tasks.md)
- [ ] Setup repo, header, Makefile, README skeleton

## Day 2 — Parsing and errors
- [ ] Argument parser: accept both `"1 2 3"` and `1 2 3`
- [ ] Validation: non-integers, overflow (`INT_MIN/INT_MAX`), duplicates → `Error\n` on **stderr**, then exit
- [ ] No output at all when there are no arguments
- [ ] Flag parsing: `--simple --medium --complex --adaptive --bench` (flag allowed anywhere, adaptive is the default)
- [ ] Free all memory on error paths

## Day 3 — Stacks and the 11 operations
- [ ] Stack structure for a and b + init/free functions
- [ ] `sa sb ss pa pb ra rb rr rra rrb rrr` (each one prints its name and increments a counter)
- [ ] Small tests for every operation (including empty stack and single-element stack)
- [ ] **Hand the operations to jaboulka before the end of day 3**

## Day 4 — Disorder and bench
- [ ] `compute_disorder` (mistakes / total_pairs), computed **before** any move
- [ ] `--bench` mode on **stderr**:
  - disorder (% with two decimals)
  - strategy name + complexity class
  - total operations
  - count of each operation (sa, sb, ss, pa, pb, ra, rb, rr, rra, rrb, rrr)
- [ ] Integration 1 with jaboulka (see together_tasks.md)

## Day 5 — Main and strategy selector
- [ ] `main.c`: parse → disorder → pick strategy → run → output (operations separated by `\n` and nothing else)
- [ ] Edge cases: already sorted (0 ops), 1, 2 and 3 numbers
- [ ] Output optimization: remove cancelling pairs (e.g. `ra` + `rra`, `pa` + `pb`) and merge `ra+rb → rr`, etc.

## Day 6 — Test scripts
- [ ] Shell script that generates random inputs (`shuf -i`) and tests every strategy with `checker_linux`
- [ ] Script that computes the average/min/max number of operations over 100 and 500 numbers

## Day 7 — Integration 2
- [ ] All flags work with jaboulka's 4 strategies (see together_tasks.md)

## Day 8 — Bonus: checker (only if the mandatory part is perfect)
- [ ] `checker` program: reads operations from stdin (one per line, each ending with `\n`)
- [ ] `OK` if a is sorted and b is empty, otherwise `KO`; `Error` on stderr (invalid instruction, duplicates, overflow...)
- [ ] Files named `*_bonus.c / *_bonus.h` and a `bonus` rule in the Makefile
- [ ] Norm check on bonus files (one error = 0)

## Day 9 — Quality
- [ ] `norminette`, `valgrind`, Makefile without relinking
- [ ] README: write the parsing, stack, disorder and bench sections + my contribution

## Day 10 — Defense
- [ ] Be able to explain: parsing, operations, disorder, bench
- [ ] Be able to explain jaboulka's algorithms too (mandatory)
