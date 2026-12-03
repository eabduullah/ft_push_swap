# jaboulka_tasks.md — Algorithms: simple, medium, complex, adaptive

Deadline: **10 days**. eabdulla's operations will reach you on **day 3**, so on day 2 work on pseudocode and normalization.

## Day 1 (with eabdulla — see toghader_tasks.md)
- [ ] Setup repo, header, Makefile, README skeleton

## Day 2 — Preparation
- [ ] **Normalization / indexing**: convert the numbers to ranks (0..n-1), needed for radix and chunks
- [ ] Write pseudocode for the 4 algorithms on paper
- [ ] Read about selection/insertion sort, chunk sort, and LSD radix sort in the push_swap context
- [ ] Hardcoded solutions for 2 and 3 numbers, and a small sort for 4-5 numbers

## Day 3 — Simple O(n²)
- [ ] Selection sort adaptation (push the min to b using the cheapest rotate/reverse rotate, then `pa` everything back)
- [ ] Test on 5, 10, 100 numbers
- [ ] Choose the rotation direction (`ra` or `rra`) based on position, always taking the shorter one

## Day 4 — Medium O(n√n)
- [ ] Chunk sort: split the ranks into about √n chunks
- [ ] Push each chunk to b, rotating to bring the right elements to the top
- [ ] Bring the max back from b to a each time (choose `rb`/`rrb` wisely)
- [ ] Integration 1 with eabdulla (see toghader_tasks.md)

## Day 5 — Complex O(n log n)
- [ ] Binary LSD radix sort: for each bit, `pb` if bit = 1, `ra` if bit = 0, then `pa` everything back
- [ ] Number of passes = number of bits of (n-1)
- [ ] Test on 100 and 500 numbers (probably not "excellent" yet, but it works)

## Day 6 — Adaptive
- [ ] `disorder < 0.2` → O(n²) method (the simple one, or an insertion variant that's cheap on nearly sorted input)
- [ ] `0.2 ≤ disorder < 0.5` → O(n√n) method (chunks)
- [ ] `disorder ≥ 0.5` → O(n log n) method (radix)
- [ ] Experiment with other thresholds to see what gives fewer operations
- [ ] Write the complexity argument for the README: upper bounds for time and space in the push_swap model

## Day 7 — Integration 2
- [ ] All 4 algorithms connected to eabdulla's flags (see toghader_tasks.md)
- [ ] Verify every flag works for any size and any disorder

## Day 8 — Optimization (benchmarks)
- [ ] Targets: **100 numbers < 700 ops**, **500 numbers < 5500 ops** (minimum: 2000 / 12000)
- [ ] Ideas: radix with a larger base, chunk sort with more chunks and optimized rotations, greedy cost-based insertion (the "Turk" algorithm)
- [ ] Check that adaptive is never much worse than the other strategies
- [ ] Run about 50 random tests to confirm the average

## Day 9 — Quality
- [ ] `norminette`, `valgrind`, edge cases (1, 2, 3 numbers, sorted, reverse sorted)
- [ ] README: detailed explanation of each algorithm, why we chose it, complexity, thresholds + my contribution

## Day 10 — Defense
- [ ] Be able to explain on paper: selection, chunk, radix, adaptive
- [ ] Be able to justify the 0.2 and 0.5 thresholds
- [ ] Be able to explain eabdulla's parsing, operations and bench too (mandatory)
