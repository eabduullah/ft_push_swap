# Makefile guide

## Rules

| Command | What it does |
|---------|--------------|
| `make` / `make all` | Builds libft, then `push_swap` |
| `make bonus` | Builds `checker` (parsing + stack + ops + `checker_bonus.c`) |
| `make clean` | Removes `obj/` (and libft objects) |
| `make fclean` | `clean` + removes `push_swap`, `checker`, `libft.a` |
| `make re` | `fclean` then `all` |

## How it is organised

- Sources are split in three lists: `CORE_SRC` (eabdulla), `ALGO_SRC` (jaboulka), `BONUS_SRC`.
- Object files go to `obj/`, mirroring `src/` (`src/core/stack.c` → `obj/core/stack.o`).
- Flags: `-Wall -Wextra -Werror`, compiler `cc`.
- `-MMD -MP` generates `.d` files so changing a header recompiles what depends on it.
- No wildcard: 42 forbids `*.c` in a Makefile, so **every file is listed by hand**.
- No relink: `push_swap` only depends on the objects and `libft.a`.
  Run `make` twice, the second time must not call `cc` again.

## Adding a new file

1. Create `src/algos/my_file.c`
2. Add `algos/my_file.c` to `ALGO_SRC` (or `CORE_SRC`) in the **Makefile**
3. Add the prototype to `includes/push_swap.h`
4. Tell your partner: the Makefile is a shared file, edit it in a small commit and push quickly.

## Common errors

| Message | Fix |
|---------|-----|
| `No rule to make target 'libft/libft.a'` / `make: *** libft: No such file` | Copy your libft into `libft/` (with its Makefile) |
| `undefined reference to 'op_ra'` | The file is not listed in the Makefile |
| `unused parameter` (with `-Werror`) | Use the parameter or cast `(void)param;` |
| Binary relinks every time | A prerequisite is a phony target, or a file timestamp is in the future |

## Quick checks before every push

```bash
make re && norminette src includes && make bonus
valgrind --leak-check=full ./push_swap 3 2 1
make; make          # second make must not relink
```
