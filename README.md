*This project has been created as part of the 42 curriculum by eabdulla, jaboulka.*

# push_swap

## Description

`push_swap` sorts a stack of integers using a second stack and a limited set of
operations (`sa sb ss pa pb ra rb rr rra rrb rrr`), and prints the shortest
sequence of operations it can find. The goal is to experience algorithmic
complexity in a concrete way: the program embeds four strategies and picks
one at runtime.

| Flag | Strategy | Complexity (in number of operations) |
|------|----------|---------------------------------------|
| `--simple` | Selection sort adaptation | O(n²) |
| `--medium` | Chunk sort (~√n chunks) | O(n√n) |
| `--complex` | Binary LSD radix sort | O(n log n) |
| `--adaptive` (default) | Chooses one of the above from the measured disorder | see `docs/ALGORITHMS.md` |
| `--bench` | Prints disorder, strategy, total ops and per-op counts on **stderr** | |

## Instructions

```bash
make            # builds ./push_swap
make bonus      # builds ./checker
make clean      # removes objects
make fclean     # removes objects and binaries
make re         # fclean + all

./push_swap 4 67 3 87 23
./push_swap --complex 4 67 3 87 23 | ./checker 4 67 3 87 23
./push_swap --bench --adaptive $(shuf -i 0-9999 -n 500 | tr '\n' ' ') > /dev/null
```

Tests: see `tests/` (`run_tests.sh`, `errors.sh`, `all_strategies.sh`).

## Algorithms

Detailed explanation, thresholds and complexity argument: [`docs/ALGORITHMS.md`](docs/ALGORITHMS.md).

## Contributions

| Learner | Work |
|---------|------|
| eabdulla | Parsing and errors, stacks and the 11 operations, disorder metric, bench mode, strategy selector, checker (bonus), test scripts |
| jaboulka | Normalization, simple / medium / complex / adaptive algorithms, benchmark tuning |
| Both | Design, integration, Makefile, README, norm and leak checks |

## Resources

- Big-O notation and sorting algorithm references (add the links you really used)
- Radix sort and chunk sort write-ups for push_swap (add links)
- 42 Norm, `valgrind` documentation

**Use of AI:** *(be precise: which tasks, which parts of the project, and how
the output was tested and understood before use.)*
