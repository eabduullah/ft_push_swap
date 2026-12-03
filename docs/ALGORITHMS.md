# Algorithms (required by the subject's README section)

Fill this in as you implement. Everything here must be explainable by **both** of us.

## Disorder metric

`disorder = mistakes / total_pairs`, where a mistake is a pair `i < j` with `a[i] > a[j]`.
0 = sorted, 1 = reverse sorted. Computed before the first move. Cost: O(n²) time, O(1) space.

## Normalization

Values are replaced by their rank (0..n-1) in `node->index`. Radix and chunk sorts work on ranks,
so negative numbers and large gaps are not a problem.

## 1. Simple — O(n²)
- **Idea:** *(selection sort: push the minimum to b, repeat, push everything back)*
- **Why O(n²) in operations:** *(n rounds × up to n/2 rotations)*
- **Space:** O(1) extra (only stacks)

## 2. Medium — O(n√n)
- **Idea:** *(split ranks in ~√n chunks, push chunk by chunk, bring the max back)*
- **Why O(n√n):** *(n elements × about √n rotations each)*
- **Space:** O(1)

## 3. Complex — O(n log n)
- **Idea:** *(binary LSD radix: one pass per bit, pb / ra then pa)*
- **Why O(n log n):** *(log n passes × O(n) operations)*
- **Space:** O(1)

## 4. Adaptive
| Disorder | Method | Class |
|----------|--------|-------|
| < 0.2 | *(…)* | O(n²) |
| 0.2 ≤ d < 0.5 | *(…)* | O(n√n) |
| ≥ 0.5 | *(…)* | O(n log n) |

- **Why these thresholds:** *(what we measured, what we tried)*
- **Upper bounds (time/space):** *(brief argument)*

## Benchmark results

| Strategy | 100 numbers (avg / max) | 500 numbers (avg / max) |
|----------|-------------------------|-------------------------|
| simple | | |
| medium | | |
| complex | | |
| adaptive | | |
