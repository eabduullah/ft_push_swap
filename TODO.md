# TODO — 10-day plan

Legend: `E` = eabdulla, `J` = jaboulka, `E+J` = together.
Tick a box only when the code is **merged into `main`**.

## Milestones

| Day | Milestone | Owner | Done |
|-----|-----------|-------|------|
| 1 | Repo, collaborators, header, Makefile, README skeleton | E+J | [ ] |
| 2 | Parser + errors (E) / normalization + pseudocode (J) | E, J | [ ] |
| 3 | 11 operations merged into `main` (E) / simple algorithm (J) | E, J | [ ] |
| 4 | Disorder + `--bench` (E) / medium algorithm (J) / **Integration 1** | E, J, E+J | [ ] |
| 5 | `main.c` + selector + edge cases (E) / complex algorithm (J) | E, J | [ ] |
| 6 | Test scripts (E) / adaptive algorithm (J) | E, J | [ ] |
| 7 | **Integration 2**: all 4 strategies + all flags | E+J | [ ] |
| 8 | Benchmarks (100 < 700, 500 < 5500) + checker bonus | E+J | [ ] |
| 9 | Norm, valgrind, README, docs | E+J | [ ] |
| 10 | Defense rehearsal, fresh-clone test, final push | E+J | [ ] |

## Hard requirements checklist (from the subject)

- [ ] Written in C, follows the Norm (bonus files included)
- [ ] No global variables
- [ ] Makefile: `NAME all clean fclean re`, `cc -Wall -Wextra -Werror`, no relink
- [ ] Only allowed functions: `read write malloc free exit` + own `ft_printf`
- [ ] No crash, no leak (valgrind)
- [ ] No arguments → prints nothing
- [ ] Errors → `Error\n` on **stderr** (non-int, overflow, duplicates)
- [ ] Operations separated by `\n` only
- [ ] Flags work for any input: `--simple --medium --complex --adaptive`
- [ ] `--bench` on **stderr**, only when requested: disorder (%, 2 decimals), strategy + complexity, total ops, count of each op
- [ ] Disorder computed **before** any move
- [ ] Adaptive: `<0.2` → O(n²), `0.2–0.5` → O(n√n), `≥0.5` → O(n log n)
- [ ] 100 numbers: < 2000 (pass) / < 1500 (good) / < 700 (excellent)
- [ ] 500 numbers: < 12000 (pass) / < 8000 (good) / < 5500 (excellent)
- [ ] README: italic first line, Description, Instructions, Resources (+ AI usage), algorithm justification, contributions
- [ ] Both learners listed as contributors on the repo
- [ ] Bonus (only if mandatory is perfect): `checker` with `OK` / `KO` / `Error`

## Daily tasks

Per-person details: [`tasks/eabdulla_tasks.md`](tasks/eabdulla_tasks.md),
[`tasks/jaboulka_tasks.md`](tasks/jaboulka_tasks.md),
[`tasks/toghader_tasks.md`](tasks/toghader_tasks.md).

## Blockers / questions

- *(write here anything that blocks you, with the date)*
