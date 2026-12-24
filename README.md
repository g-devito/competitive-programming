# Competitive Programming

My solutions and tools for competitive programming, mostly in C++20.
I started in December 2026, and this repo tracks my progress from the first problems onward.

**Profiles:** [Codeforces](https://codeforces.com/profile/giochac) · [AtCoder](https://atcoder.jp/users/giochac)

## Structure

| Folder | Contents |
|---|---|
| `codeforces/` | Codeforces solutions, named by problem ID |
| `atcoder/` | AtCoder solutions, as `<contest>/<problem>/sol.cpp` |
| `AoC/` | Advent of Code, by day and part, with some pseudocode and Python drafts |
| `usaco/` | USACO practice |
| `oii/` | Italian Olympiad in Informatics ([oii.info](https://oii.info)) practice |
| `library/` | Reusable algorithms |
| `template/` | Starting template (fast I/O, `dbg()` under `-DLOCAL`) |
| `scripts/` | `cp-new`, `cp-test`, `cp-stress` |
| `misc/` | Small experiments |

## Workflow

```bash
# Create a new file from the template
scripts/cp-new codeforces/1A-Theatre_Square

# Build with ASan/UBSan and run on the *.N.in / *.N.out examples
scripts/cp-test codeforces/1A-Theatre_Square.cpp

# Compare with a brute force on random tests to find a counterexample
scripts/cp-stress sol.cpp brute.cpp gen.cpp 2000

# Format the code with clang-format
make fmt
```

Judge-like flags: `g++ -std=c++20 -Wall -O2`.
Locally also `-DLOCAL -Wextra -Wshadow` and sanitizers.

## Notes

- Solutions to live contests are published only after the contest ends.
- Advent of Code inputs and problem texts are not included, as its author requests.
- If you are practicing too, try each problem yourself before reading the code.
