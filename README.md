# DSA

My solutions to data structures and algorithms problems in C++, organized by topic. Each file covers one problem and usually walks from a brute-force approach to the optimal one, with time and space complexity noted for each.

> 🚧 **Work in progress.** I'm still working through the topics, so some sections are incomplete and new topics will be added over time.

## Topics

| Topic | Folder | Problems | Highlights |
|---|---|---:|---|
| Patterns | [`patterns/`](patterns) | 22 | Star and number patterns, each with a picture of the expected output |
| Maths | [`maths/`](maths) | 16 | GCD/LCM, primes, Sieve of Eratosthenes, smallest prime factor, fast exponentiation |
| Sorting | [`sorting/`](sorting) | 8 | Bubble, selection, insertion (iterative and recursive), merge sort, quick sort |
| Arrays | [`arrays/`](arrays) | 44 | Two/three/four sum, Kadane's, majority element, next permutation, count inversions, reverse pairs, Pascal's triangle |
| Binary Search | [`binary_search/`](binary_search) | 32 | Lower/upper bound, rotated arrays, binary search on answers (Koko, aggressive cows, allocate books), median of two sorted arrays |
| Strings | [`strings/`](strings) | 13 | Anagrams, isomorphic strings, longest palindromic substring, Roman to integer |
| Linked List | [`linked_list/`](linked_list) | 46 | Singly and doubly linked list basics, cycle detection, reversal in k-groups, merge k sorted lists, clone with random pointers |
| Recursion | [`recursion/`](recursion) | 33 | Subsequences, combination sum I–III, permutations, N-Queens, Sudoku solver, rat in a maze, word search |
| Bit Manipulation | [`bit_manipulation/`](bit_manipulation) | 26 | Set/clear/toggle bits, power set, single number I–III, XOR of a range, submask enumeration |
| Greedy | [`greedy/`](greedy) | 14 | Job sequencing, N meetings, minimum platforms, jump game, candy, interval problems |
| Sliding Window & Two Pointer | [`sliding_window_and_two_pointer/`](sliding_window_and_two_pointer) | 11 | Longest substring without repeats, minimum window substring, subarrays with k distinct integers |
| Stack & Queue | [`stack_and_queue/`](stack_and_queue) | 23 | Infix/prefix/postfix conversions, monotonic stack problems, largest rectangle in histogram, LRU cache |
| Binary Trees | [`binary_trees/`](binary_trees) | 19 | Traversals (recursive and iterative), views, boundary and vertical order traversal, diameter, max path sum |

**307 solutions so far.**

## Repository layout

```
DSA/
├── arrays/
│   ├── pascal_triangle/
│   └── rearrange_elements_by_sign/
├── binary_search/
├── binary_trees/
├── bit_manipulation/
├── greedy/
├── linked_list/
│   ├── singly/          # insert / delete operations
│   └── doubly/          # insert / delete operations
├── maths/
├── patterns/
│   └── P1 … P22/        # code.cpp + image of the expected output
├── recursion/
├── sliding_window_and_two_pointer/
├── sorting/
├── stack_and_queue/
└── strings/
```

Files are named after the problem in `snake_case`, for example `binary_search/koko_eating_bananas.cpp`.

## How each solution is written

A typical file looks like this:

```cpp
/* Two Sum */
// https://leetcode.com/problems/two-sum/

// Brute
// TC - O(n * n), SC - O(1)
vector<int> two_sum(...) { ... }

// Better
// TC - O(n), SC - O(n)
vector<int> two_sum(...) { ... }

// Optimal
// TC - O(n log n), SC - O(1)
bool two_sum(...) { ... }
```

- The problem name sits at the top, often with a link to the problem.
- Approaches go from **Brute → Better → Optimal** where more than one is worth writing.
- Every approach has its time (TC) and space (SC) complexity next to it.
- Notes on edge cases and trade-offs are left as comments.

## Using the code

The files are reference notes rather than complete programs. Most contain only the solution functions, with no `main()`, and several approaches in one file can share the same function name. To run one:

1. Copy the approach you want into a new file.
2. Add a `main()` that reads input and calls the function.
3. Compile and run:

```bash
g++ -std=c++17 -O2 -Wall solution.cpp -o solution
./solution
```

Everything uses `#include <bits/stdc++.h>`, so compile with GCC (or MinGW on Windows).

## Sources

Most problems come from LeetCode, GeeksforGeeks and Codeforces, following a topic-wise DSA sheet.
