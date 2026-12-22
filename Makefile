# make new P=codeforces/1A-Theatre_Square   |   make test F=codeforces/A.Team.cpp   |   make fmt
new:  ; scripts/cp-new $(P)
test: ; scripts/cp-test $(F)
fmt:  ; find . -name '*.cpp' -not -path './.git/*' | xargs clang-format -i
