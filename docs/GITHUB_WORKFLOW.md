# GitHub workflow for eabdulla + jaboulka

Goal: both of us work in parallel on the same repo without breaking each other's code,
and in the end keep the best version of every part.

## 0. Rules in one minute

1. `main` is always clean: it compiles, it passes the tests.
2. Nobody works on `main`. Everyone works on their own branch.
3. Everything reaches `main` through a Pull Request (PR) that the **other** person reads.
4. Each of us edits **our own files** (see `docs/TREE.md`). Shared files (`push_swap.h`, `Makefile`, `README.md`) are edited in tiny commits, after telling the other.
5. Pull often, commit small, push at the end of every working session.

## 1. One-time setup

**eabdulla** (repo owner):
```bash
# on GitHub: New repository -> push_swap -> Private
# Settings -> Collaborators -> add jaboulka
git clone git@github.com:eabdulla/push_swap.git
cd push_swap
# copy the scaffold into this folder (everything from the zip), then:
git add .
git commit -m "chore: initial project structure"
git push origin main
```

**jaboulka**:
```bash
# accept the invitation (email or github.com/notifications)
git clone git@github.com:eabdulla/push_swap.git
cd push_swap
```

Both: tell git who you are (once per machine)
```bash
git config --global user.name  "Your Name"
git config --global user.email "you@example.com"
```

Protect `main` (GitHub → Settings → Branches → Add rule for `main`):
- Require a pull request before merging
- Require 1 approval

Make sure both learners appear as **contributors** (commits made with the email linked to your GitHub account).

## 2. Branches

| Branch | Owner | Content |
|--------|-------|---------|
| `main` | both | stable, merged work only |
| `eabdulla/core` | eabdulla | parsing, stack, ops, disorder, bench, main |
| `jaboulka/algos` | jaboulka | normalize, simple, medium, complex, adaptive |
| `eabdulla/checker` | eabdulla | bonus checker |
| `algos/<name>-v2` | anyone | experiment to compare with the current version |

Create your branch:
```bash
git checkout main
git pull origin main
git checkout -b eabdulla/core        # or jaboulka/algos
git push -u origin eabdulla/core
```

## 3. Daily routine

**Start of the day**
```bash
git checkout main
git pull origin main                 # get what your partner merged
git checkout eabdulla/core
git merge main                       # bring it into your branch
make re                              # everything still compiles?
```

**While working** (every time something small works)
```bash
git status
git add src/core/parsing.c
git commit -m "feat(parsing): reject duplicates and overflow"
```

**End of the day**
```bash
git push                             # first time: git push -u origin <branch>
```

### Commit message convention

`type(scope): short sentence`

| type | use |
|------|-----|
| `feat` | new feature / algorithm |
| `fix` | bug fix |
| `test` | tests or scripts |
| `docs` | README, md files |
| `refactor` | norm cleanup, same behaviour |
| `chore` | Makefile, gitignore, structure |

Examples: `feat(ops): add rotate and reverse rotate`, `fix(radix): handle negative numbers`.

## 4. Pull Request = how code reaches `main`

1. Push your branch.
2. GitHub → **Compare & pull request** (base `main`, compare your branch).
3. Title and description: what it does, how to test it (`make re && tests/run_tests.sh 20 100`).
4. Your partner **reads the code and understands it** (we must both defend everything), tests it locally:
   ```bash
   git fetch origin
   git checkout eabdulla/core
   make re && tests/errors.sh
   ```
5. Approve → **Merge** (prefer "Squash and merge" for a clean history).
6. Everybody: `git checkout main && git pull`.

PR checklist: `norminette` clean · no leaks · no global · tests pass · Makefile lists new files.

## 5. Conflicts

They appear when you both edited the same lines (usually `push_swap.h`, `Makefile`).
```bash
git merge main
# CONFLICT in includes/push_swap.h
```
Open the file, keep both sides when needed, remove the markers:
```
<<<<<<< HEAD
your version
=======
partner version
>>>>>>> main
```
Then:
```bash
make re                 # check it still compiles
git add includes/push_swap.h
git commit              # finishes the merge
```
To cancel and start over: `git merge --abort`.

## 6. Keeping the best code

**Compare two versions of an algorithm**
```bash
git checkout algos/radix-v1 && make re
tests/run_tests.sh 50 500 --complex

git checkout algos/radix-v2 && make re
tests/run_tests.sh 50 500 --complex
```
Keep the one with the fewest operations, **0 KO**, norm clean and no leaks.

**Take one file from another branch without merging everything**
```bash
git checkout main
git checkout jaboulka/algos -- src/algos/complex.c
git commit -m "feat(complex): use jaboulka's radix"
```

**Take one commit only**
```bash
git log --oneline jaboulka/algos
git cherry-pick <commit-hash>
```

**Look at what changed**
```bash
git diff main..jaboulka/algos --stat
git log --oneline --graph --all
```

## 7. Undo mistakes

| Situation | Command |
|-----------|---------|
| Discard changes in one file | `git restore file.c` |
| Unstage a file | `git restore --staged file.c` |
| Fix the last commit message (not pushed) | `git commit --amend` |
| Undo last commit, keep the changes | `git reset --soft HEAD~1` |
| Undo a commit already pushed | `git revert <hash>` |
| Saved something half-done, need to switch branch | `git stash` then later `git stash pop` |

Never use `git push --force` on `main`.

## 8. Final delivery (Day 9–10)

```bash
git checkout main
git pull origin main
make re && make bonus && norminette src includes
valgrind --leak-check=full ./push_swap 3 2 1
tests/errors.sh && tests/all_strategies.sh
git tag v1.0
git push origin main --tags
```

**Important:** 42 only grades the repository it assigned to you (Vogsphere), not GitHub.
Add it as a second remote and push there at the end:
```bash
git remote add intra <vogsphere-url>
git push intra main
```
Then verify from scratch:
```bash
cd /tmp && git clone <vogsphere-url> check && cd check && make && ./push_swap 3 2 1
```

## 9. Cheat sheet

```bash
git status                       # what changed?
git branch -a                    # all branches
git checkout <branch>            # switch
git checkout -b <new>            # create + switch
git pull origin main             # download main
git merge main                   # bring main into the current branch
git add <files> && git commit -m "..."
git push                         # upload current branch
git log --oneline --graph --all  # history
git diff                         # unstaged changes
git stash / git stash pop        # park / restore work
```
