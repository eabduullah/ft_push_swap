# Project tree

```
push_swap/
├── README.md                 # required by the subject (italic first line, Description, Instructions, Resources)
├── TODO.md                   # 10-day plan, milestones, requirements checklist
├── Makefile                  # NAME all clean fclean re bonus (no wildcard, no relink)
├── .gitignore                # obj/, binaries, local test files
│
├── includes/
│   ├── push_swap.h           # SHARED CONTRACT: types + prototypes (edit with care)
│   └── checker_bonus.h       # bonus header
│
├── libft/                    # copy of your libft (sources + Makefile)
│
├── src/
│   ├── main.c                # eabdulla: parse -> disorder -> strategy -> run -> bench
│   ├── core/                 # ===== eabdulla =====
│   │   ├── parsing.c         #   args, flags, errors (non-int, overflow, duplicates)
│   │   ├── stack.c           #   t_ctx init/free, push_back, is_sorted
│   │   ├── ops_swap.c        #   sa sb ss
│   │   ├── ops_push.c        #   pa pb
│   │   ├── ops_rotate.c      #   ra rb rr
│   │   ├── ops_rrotate.c     #   rra rrb rrr
│   │   ├── disorder.c        #   mistakes / total_pairs
│   │   └── bench.c           #   --bench output on stderr
│   ├── algos/                # ===== jaboulka =====
│   │   ├── normalize.c       #   values -> ranks 0..n-1
│   │   ├── small_sort.c      #   2..5 elements
│   │   ├── simple.c          #   O(n^2)      selection sort adaptation
│   │   ├── medium.c          #   O(n*sqrt n) chunk sort
│   │   ├── complex.c         #   O(n log n)  binary radix sort
│   │   └── adaptive.c        #   picks one of the three from the disorder
│   └── bonus/
│       └── checker_bonus.c   # eabdulla: OK / KO / Error
│
├── tests/
│   ├── run_tests.sh          # N random runs, checker, min/avg/max ops
│   ├── all_strategies.sh     # every flag on 100 and 500 numbers
│   └── errors.sh             # invalid inputs must print "Error" on stderr
│
├── tasks/
│   ├── eabdulla_tasks.md     # personal 10-day plan
│   ├── jaboulka_tasks.md     # personal 10-day plan
│   └── toghader_tasks.md     # shared work
│
└── docs/
    ├── TREE.md               # this file
    ├── GITHUB_WORKFLOW.md    # every git command we need, branches, PRs, conflicts, delivery
    ├── MAKEFILE.md           # how the Makefile works, how to add a file
    └── ALGORITHMS.md         # thresholds + complexity argument (README requirement)
```

## Who owns what

| Area | Owner | Files |
|------|-------|-------|
| Input, errors, flags | eabdulla | `src/core/parsing.c` |
| Stacks and operations | eabdulla | `src/core/stack.c`, `ops_*.c` |
| Disorder, bench, main | eabdulla | `src/core/disorder.c`, `bench.c`, `src/main.c` |
| Checker (bonus) | eabdulla | `src/bonus/`, `includes/checker_bonus.h` |
| Algorithms | jaboulka | `src/algos/*` |
| Header, Makefile, README, docs, tests | shared | tell your partner before editing |

## How the pieces talk to each other (no global variables)

```
main.c
  │ parse_args()           -> fills t_ctx (stack a) and t_opts (flag, bench)
  │ compute_disorder()     -> before any move
  │ normalize()            -> index = rank
  ▼
sort_simple / sort_medium / sort_complex / sort_adaptive(ctx, disorder)
  │ only call op_sa(), op_pb(), op_ra() ... on the same t_ctx
  ▼
op_xx(ctx): moves nodes, increments ctx->ops[OP], prints the name if ctx->print
  ▼
print_bench(ctx, disorder, strategy)    (stderr, only with --bench)
```

The checker reuses `parsing.c`, `stack.c` and `ops_*.c` with `ctx->print = 0`,
which is why operations never write directly with a global state.

## 42 rules that touch the structure

- Norm: max 25 lines per function, max 5 functions per file, max 4 parameters, no `for`, no ternary. Add the 42 header in every file.
- No global variables.
- Makefile lists every `.c` explicitly (no wildcard) and must not relink.
- Bonus code lives in `*_bonus.c / *_bonus.h` and is built only by `make bonus`.
- Only `read, write, malloc, free, exit` and your own `ft_printf`.

## First 30 minutes (Day 1)

1. eabdulla creates the GitHub repo, adds jaboulka, pushes this tree.
2. jaboulka clones, copies libft in `libft/`, runs `make` to check the build.
3. Together: read `includes/push_swap.h`, agree on the types (list vs array, `t_ctx` fields).
4. Each creates their branch (see `docs/GITHUB_WORKFLOW.md`) and starts Day 2.
