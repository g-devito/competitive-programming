#include <bits/stdc++.h>

using namespace std;

int main () {
  freopen("input", "r", stdin);
  int x;
  pair<int, int> f, s, t;
  unordered_map<int, int> m;

  f = s = t = {0, INT_MAX};

  while (cin >> x) m[x]++;

  for (pair<int, int> p : m) {
    if (p.second <= f.second) {
        t = s;
        s = f;
        f = p;
    }
    else if (p.second <= s.second) {
      t = s;
      s = p;
    }
    else if (p.second <= t.second) {
      t = p;
    }
  }

  cout << f.first * s.first * t.first;

  return 0;
}
