# competitive-programming

C++ solutions to [Codeforces](https://codeforces.com/) problems, written during the weekly M@U sessions at UFSCar (a student group that solves contest problems together).

Each file starts with the full problem statement as a comment, followed by the solution, so a file can be read on its own.

## Solutions

| Problem | Rating | Idea | Time |
|---|---|---|---|
| [149A. Business trip](https://codeforces.com/problemset/problem/149/A) · [`A_Businesstrip.cpp`](codeforces/A_Businesstrip.cpp) | 900 | Greedy: sort the 12 monthly growths in descending order and water the best months first until the sum reaches `k` | O(1) (12 elements) |
| [41A. Translation](https://codeforces.com/problemset/problem/41/A) · [`A_Translation.cpp`](codeforces/A_Translation.cpp) | 800 | Compare `s` with `t` read backwards, character by character | O(n) |
| [239A. Two Bags of Potatoes](https://codeforces.com/problemset/problem/239/A) · [`A_TwoBagsofPotatoes.cpp`](codeforces/A_TwoBagsofPotatoes.cpp) | 1200 | Math: `x + y` must be a multiple of `k` and at most `n`, so start at the first multiple of `k` above `y` and step by `k` | O(n / k) |
| [285C. Building Permutation](https://codeforces.com/problemset/problem/285/C) · [`C_Building_Permutation.cpp`](codeforces/C_Building_Permutation.cpp) | 1200 | Greedy: after sorting, the best permutation matches the i-th smallest value to `i`, so the answer is the sum of `|a[i] - i|` (needs `long long`) | O(n log n) |

Ratings are the ones shown on Codeforces.

## Build and run

```bash
g++ -std=c++17 -O2 -o sol codeforces/A_Translation.cpp
echo -e "code\nedoc" | ./sol   # YES
```

Every program reads from standard input and writes to standard output, as Codeforces expects.

## Notes

- The repo is small and just getting started: it grows as I solve more problems.
- Solutions from the Algorithm Design and Analysis course (beecrowd) are planned but not added yet.
