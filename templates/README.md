# templates

Copy-paste library. Only mechanisms live here: things that are slow or error-prone to
re-derive under contest pressure. A recurrence I have to think through per problem
(knapsack, coin change, path counting) is not a template and is not here.

Every file is a complete compilable program in my own style (`#define int long long`,
`fast_io()`, `int32_t main()`), so I can paste the whole file and edit the input block,
or paste just the function.

All 39 files compile clean with `g++ -std=c++17`.

```
g++ -std=c++17 -O2 file.cpp -o a && ./a
```

## base

| file | what |
|---|---|
| `template.cpp` | multi-test skeleton, `solve()` per test |
| `template_single.cpp` | single-test skeleton |

## binary search

The loop is the template, `can()` is the problem. The only thing worth storing is which
branch moves which bound. Keep `r` a real bound, not `1e18`.

| file | what | time |
|---|---|---|
| `min_true.cpp` | smallest `mid` with `can(mid)` true (F F F T T) | O(log A) * can |
| `max_true.cpp` | largest `mid` with `can(mid)` true (T T T F F) | O(log A) * can |

## prefix & difference

| file | what | time |
|---|---|---|
| `prefix_sum_1d.cpp` | `pre` and `suf`, range sum `pre[r] - pre[l-1]`, 1-indexed | O(1) per query |
| `prefix_sum_2d.cpp` | submatrix sum by inclusion-exclusion | O(1) per query |
| `difference_array.cpp` | many range-adds offline, then one sweep to recover | O(n + q) |

## two pointers

Same shape every time: `while (r < n)`, add `v[r]`, inner `while (l <= r && invalid)`
shrinks from the left, update the answer, `r++`.

| file | what | time |
|---|---|---|
| `sliding_window_fixed.cpp` | window of fixed size k | O(n) |
| `sliding_window_variable.cpp` | longest window with sum <= k | O(n) |
| `sliding_window_distinct.cpp` | same with a `map` count as the validity test | O(n log n) |
| `opposite_ends.cpp` | `l = 0`, `r = n - 1`, `while (l < r)` closing in after a sort | O(n log n) |

## number theory

| file | what | time |
|---|---|---|
| `sieve.cpp` | `is_prime` table + `primes` list up to LIMIT | O(A log log A) |
| `spf_factorize.cpp` | smallest-prime-factor table, factorize many numbers fast | O(log n) per number |
| `factorize_sqrt.cpp` | factorize one number, no precompute | O(sqrt n) |
| `divisors.cpp` | all divisors of n | O(sqrt n) |
| `gcd_lcm.cpp` | `gcdll` / `lcmll` (overflow-safe `a / g * b`) | O(log n) |
| `mod_pow.cpp` | fast power and modular inverse by Fermat | O(log e) |

## bitmasks

| file | what | time |
|---|---|---|
| `bit_ops.cpp` | read / set / clear / flip bit, popcount, lowest set bit | O(1) |
| `enumerate_subsets.cpp` | loop over all 2^n masks and read off the chosen indices | O(2^n * n) |
| `enumerate_submasks.cpp` | loop over all submasks of every mask | O(3^n) |

## graphs (dfs)

Recursive, globals, `for (int i : adj[node])`. With n above ~1e5 the recursion depth
is a real risk.

| file | what | time |
|---|---|---|
| `dfs_components.cpp` | collect every connected component into a vector | O(n + m) |
| `dfs_bipartite.cpp` | 2-colour with `3 - c`, detect odd cycle | O(n + m) |
| `cycle_undirected.cpp` | find a cycle and print it | O(n + m) |
| `cycle_directed.cpp` | find a cycle with 0/1/2 colouring | O(n + m) |
| `tree_dfs.cpp` | subtree sizes and depths from root 1 | O(n) |

## graphs (bfs)

Queue loops use `pnode` / `cnode`, `void bfs()` reads the globals, and paths are walked
back with a `while` loop over `par`.

| file | what | time |
|---|---|---|
| `bfs_graph.cpp` | shortest path in edges + path reconstruction via `par` | O(n + m) |
| `bfs_grid.cpp` | grid distances with `valid()` and `dx` / `dy` | O(n * m) |
| `bfs_grid_path.cpp` | grid path printed as `D U R L` moves | O(n * m) |
| `bfs_multisource.cpp` | all sources pushed with distance 0 at once | O(n * m) |
| `topo_sort.cpp` | Kahn with `indeg`, detects a cycle when `order.size() != n` | O(n + m) |

## shortest path

| file | what | time |
|---|---|---|
| `dijkstra.cpp` | weighted shortest path + `par` reconstruction | O(m log n) |
| `dijkstra_grid.cpp` | same on a weighted grid | O(n m log(n m)) |
| `dijkstra_state.cpp` | `dis[node][state]` when the cost depends on more than the node | O(k m log(k n)) |
| `bfs_01.cpp` | deque BFS when every edge weight is 0 or 1 (`MN3M/BFS/problemA`) | O(n + m) |

## dsu & mst

| file | what | time |
|---|---|---|
| `dsu.cpp` | struct with path compression, union by size, live `components`, `same`, `groupsize` | ~O(1) |
| `kruskal.cpp` | MST weight, `IMPOSSIBLE` when the graph is not connected | O(m log m) |

## dp

Only two things in DP are paste-able. The recurrence never is.

| file | what | time |
|---|---|---|
| `dp_memo.cpp` | top-down skeleton: `int &ret = dp[..]; if (~ret) return ret;` | states * transitions |
| `lis.cpp` | longest increasing subsequence via `lower_bound` on `tails` | O(n log n) |

## range queries

| file | what | time |
|---|---|---|
| `sparse_table.cpp` | static range min, `build()` then `query(l, r)` 0-indexed | O(n log n) build, O(1) query |

## notes to self

- `dp_memo.cpp` reassigns `dp` per test case. If t is large, size it by the real bounds
  once instead of reallocating inside the loop.
- `bfs_grid_path.cpp` keeps `dx` as the row delta and `dy` as the column delta, and
  `dr = {D, U, R, L}` matches that order. Getting these out of step is the usual reason
  a reconstructed path prints the wrong letters.
- Integer ceiling is `(a + b - 1) / b`, never `ceil((double)a / b)`.
