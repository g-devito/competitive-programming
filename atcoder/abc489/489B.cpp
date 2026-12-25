#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void solve() {
  set<set<int>> s;
  int n;
  int m;

  cin >> n >> m;

  for (int i = 0; i < m; i++) {
    int a, b;

    cin >> a >> b;
    
    set<int> p = {a, b};

    s.insert(p);
  }
  cout << s.size();
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  // freopen("input", "r", stdin);

  solve();

  return 0;
}
