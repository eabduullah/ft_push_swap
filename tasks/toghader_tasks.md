# together_tasks.md — Shared work (eabdulla + jaboulka)

Total deadline: **10 days**. This is everything we do together, so both of us understand the whole project (required for the defense).

## Day 1 — Setup and design (together)
- [ ] Read the whole subject together (especially chapters VI and VII)
- [ ] Create the Git repo and add both learners as contributors
- [ ] Choose the stack data structure (linked list or array) and write the shared header `push_swap.h` (structs + prototypes for the operations, the disorder metric, and the 4 algorithms)
- [ ] Agree on who does what (see our individual task files)
- [ ] Create the Makefile (NAME, all, clean, fclean, re, `-Wall -Wextra -Werror`, no relinking) and copy libft into `libft/`
- [ ] Create the README.md skeleton (first line in italics with both logins)

## Day 4 — Integration 1 (together)
- [ ] Merge parsing + operations + simple algorithm into one binary
- [ ] Test `./push_swap 2 1 3 6 5 8 | ./checker_linux ...` → OK
- [ ] Check error cases: `0 one 2 3`, duplicates, int overflow, no arguments

## Day 7 — Integration 2 (together)
- [ ] Merge medium + complex + adaptive and all flags (`--simple/--medium/--complex/--adaptive/--bench`)
- [ ] Test every flag on small and large inputs (1, 2, 3, 5, 100, 500 numbers)
- [ ] Verify `--bench` prints to **stderr** and only when the flag is present

## Day 8 — Benchmarks and tuning (together)
- [ ] Run 100 and 500 random numbers about 50 times and check the average and the worst case
- [ ] Targets: 100 numbers < 700 (excellent), 500 numbers < 5500 (excellent). Minimum: 2000 / 12000
- [ ] Tune the adaptive thresholds (0.2 / 0.5) if needed

## Day 9 — Norm, leaks, README (together)
- [ ] Run `norminette` on all files (bonus files too)
- [ ] Run `valgrind --leak-check=full`: 0 leaks, 0 crashes
- [ ] Finish the README: Description, Instructions, Resources (including how AI was used), explanation of the algorithms, thresholds, complexity (time/space), and each learner's contribution
- [ ] No global variables anywhere

## Day 10 — Defense prep (together)
- [ ] Each of us explains the other's code (swap roles)
- [ ] Redo all tests on a fresh clone (`git clone` → `make` → test)
- [ ] Prepare answers for: complexity in the push_swap model, why these thresholds, how the disorder is computed
- [ ] Final push to Git

## AI rules (from the subject)
No copy-pasting code we don't understand. Anything coming from AI must be tested and explained to the other learner.
