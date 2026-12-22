# Competitive programming

C++17 (g++). Platforms: Codeforces, USACO, OII (oii.info), plus `misc/`.

```
template/   starting template (fast IO, dbg() under -DLOCAL)
scripts/    cp-new, cp-test, cp-stress
library/    reusable algorithms
codeforces/ usaco/ oii/ misc/   solutions
```

## Workflow
```
scripts/cp-new codeforces/1A-Theatre_Square     # new file from the template
scripts/cp-test codeforces/1A-Theatre_Square.cpp  # build with ASan/UBSan, run on *.N.in/*.N.out or stdin
scripts/cp-stress sol.cpp brute.cpp gen.cpp 2000  # find a counterexample
make fmt                                         # clang-format
```
Judge-like flags: `g++ -std=c++17 -O2`. Locally also `-DLOCAL -Wall -Wextra -Wshadow` and sanitizers.
