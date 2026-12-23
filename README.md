# Competitive Programming

Selected C++ solutions from ICPC contests and the Eolymp online judge.

- **ICPC 2025–2026, NERC (Northern Eurasia Finals)**: took part with team *AzTU: 4*, 3 problems solved ([official standings](https://nerc.itmo.ru/archive/2025/standings.html))
- **595 problems solved** on [Eolymp](https://eolymp.com/users/Semed7)

## ICPC 2025–2026

Team solutions, written together with my AzTU teammates and published with their permission. Contest code is kept as written during the rounds.

### NERC – Northern Eurasia Finals (17 December 2025)

| Problem | Idea | Code |
|---|---|---|
| B. Battle of Arrays | greedy with two heaps: largest element against largest | [code](icpc/2025-nerc-finals/B-battle-of-arrays.cpp) |
| F. Fragmented Nim | game theory: the winner depends on parity and the number of piles of size 1 | [code](icpc/2025-nerc-finals/F-fragmented-nim.cpp) |
| H. Honey Cake | prime factorisation, factors distributed over three sides | [contest](icpc/2025-nerc-finals/H-honey-cake.cpp) · [improved](icpc/2025-nerc-finals/H-honey-cake-improved.cpp) |

All three were accepted during the contest. Testing them against brute force afterwards showed:

- **B:** the greedy is not always optimal. For `3 3 4` vs `5 7` it prints `Bob`, although Alice wins by hitting the `5` with her `4`.
- **H:** the contest version prints `-1` for `n = 1` and is slow when `n` is a large prime. The improved version fixes both.

### Azerbaijan Regional Contest

| Problem | Idea | Code |
|---|---|---|
| B. Bounding Boxes | sort each box, multiply the minimum of each dimension | [code](icpc/2025-azerbaijan-regional/B-bounding-boxes.cpp) |
| C. Compact Encoding | split the binary form into 7-bit chunks | [code](icpc/2025-azerbaijan-regional/C-compact-encoding.cpp) |
| F. Faulty Fraction | find the split position from digit counts alone | [code](icpc/2025-azerbaijan-regional/F-faulty-fraction.cpp) |
| J. Judging Problem | count unused similar names with maps | [code](icpc/2025-azerbaijan-regional/J-judging-problem.cpp) |

[Problem statements](https://codeforces.com/gym/106193)

### Azerbaijan Regional Contest Qualification (26 October 2025)

| Problem | Idea | Code |
|---|---|---|
| A. Fight Against Numbers | simulate reversing the binary form | [code](icpc/2025-azerbaijan-qualification/A-fight-against-numbers.cpp) |
| B. Time of the Magical Number | brute force over all clock times | [code](icpc/2025-azerbaijan-qualification/B-time-of-the-magical-number.cpp) |
| C. Inflation | sum the monthly losses | [code](icpc/2025-azerbaijan-qualification/C-inflation.cpp) |
| F. Largest Area | largest ellipse in a rectangle: π·a·b | [code](icpc/2025-azerbaijan-qualification/F-largest-area.cpp) |

## Eolymp

All of these are accepted on the judge.

### Number theory, math and combinatorics

| Problem | Idea | Code |
|---|---|---|
| [#11403 Remainders](https://eolymp.com/problems/11403) | sum of `n mod i` with divisor blocks, O(√n) | [code](eolymp/number-theory/11403-remainders.cpp) |
| [#252 Not Everything Short is Simple](https://eolymp.com/problems/252) | modular exponentiation with `__int128` | [code](eolymp/number-theory/252-not-everything-short-is-simple.cpp) |
| [#4107 Totient Extreme](https://eolymp.com/problems/4107) | sieve for Euler's totient + prefix sums | [code](eolymp/number-theory/4107-totient-extreme.cpp) |
| [#11341 Split into Composite Numbers](https://eolymp.com/problems/11341) | greedy by `n mod 4` | [code](eolymp/number-theory/11341-split-into-composite-numbers.cpp) |
| [#10800 Rectangles](https://eolymp.com/problems/10800) | counting factor pairs, O(√n) | [code](eolymp/number-theory/10800-rectangles.cpp) |
| [#318 Binomial Coefficients 1](https://eolymp.com/problems/318) | C(n, k) with gcd reduction to avoid overflow | [code](eolymp/number-theory/318-binomial-coefficients-1.cpp) |
| [#8928 Greatest Divisor](https://eolymp.com/problems/8928) | trial division | [code](eolymp/number-theory/8928-greatest-divisor.cpp) |
| [#8362 Multiples](https://eolymp.com/problems/8362) | powers of two | [code](eolymp/number-theory/8362-multiples.cpp) |

### Hashing and prefix sums

| Problem | Idea | Code |
|---|---|---|
| [#7619 Hash Code](https://eolymp.com/problems/7619) | building colliding strings from "Aa" and "BB" | [code](eolymp/hashing-prefix-sums/7619-hash-code.cpp) |
| [#11342 Divisible Interval](https://eolymp.com/problems/11342) | prefix sums modulo n | [code](eolymp/hashing-prefix-sums/11342-divisible-interval.cpp) |
| [#9639 Big Array of Dino](https://eolymp.com/problems/9639) | k-th element over grouped counts | [code](eolymp/hashing-prefix-sums/9639-big-array-of-dino.cpp) |

### Binary search and two pointers

| Problem | Idea | Code |
|---|---|---|
| [#9018 N-th Integer Divisible by a or b](https://eolymp.com/problems/9018) | binary search + inclusion–exclusion | [code](eolymp/search-two-pointers/9018-nth-integer-divisible-by-a-or-b.cpp) |
| [#11340 Radio 106 FM](https://eolymp.com/problems/11340) | sliding window with distinct elements | [code](eolymp/search-two-pointers/11340-radio-106-fm.cpp) |
| [#11246 Sum of Three](https://eolymp.com/problems/11246) | sorting + two pointers, O(n²) | [code](eolymp/search-two-pointers/11246-sum-of-three.cpp) |

### Greedy and sorting

| Problem | Idea | Code |
|---|---|---|
| [#21 Corruption](https://eolymp.com/problems/21) | always merge the two smallest values (`multiset`) | [code](eolymp/greedy-sorting/21-corruption.cpp) |
| [#609 Water](https://eolymp.com/problems/609) | greedy pairing with two pointers | [code](eolymp/greedy-sorting/609-water.cpp) |

### Data structures

| Problem | Idea | Code |
|---|---|---|
| [#3004 Queue](https://eolymp.com/problems/3004) | simulation with a min-heap | [code](eolymp/data-structures/3004-queue.cpp) |
| [#687 K-th Maximum](https://eolymp.com/problems/687) | order-statistics tree (GNU PBDS) | [code](eolymp/data-structures/687-kth-maximum.cpp) |

### Graphs

| Problem | Idea | Code |
|---|---|---|
| [#2401 Breadth First Search](https://eolymp.com/problems/2401) | BFS shortest path | [code](eolymp/graphs/2401-breadth-first-search.cpp) |
| [#4852 The Shortest Distance](https://eolymp.com/problems/4852) | BFS from one source | [code](eolymp/graphs/4852-the-shortest-distance.cpp) |
| [#2269 Connected Components](https://eolymp.com/problems/2269) | DFS | [code](eolymp/graphs/2269-connected-components.cpp) |
| [#9654 DFS on a Disconnected Graph](https://eolymp.com/problems/9654) | DFS entry and exit times | [code](eolymp/graphs/9654-dfs-on-a-disconnected-graph.cpp) |
| [#11243 Directed Graph – Timestamps](https://eolymp.com/problems/11243) | DFS on a directed graph | [code](eolymp/graphs/11243-directed-graph-timestamps.cpp) |
| [#3165 Bicoloring](https://eolymp.com/problems/3165) | bipartite check with DFS | [code](eolymp/graphs/3165-bicoloring.cpp) |

### Implementation

| Problem | Idea | Code |
|---|---|---|
| [#11667 Lost Pencil](https://eolymp.com/problems/11667) | frequency counting | [code](eolymp/implementation/11667-lost-pencil.cpp) |

## Build and run

```bash
g++ -std=c++17 -O2 -o solution path/to/solution.cpp
./solution < input.txt
```
