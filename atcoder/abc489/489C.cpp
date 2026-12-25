#include <bits/stdc++.h>
using namespace std;

using ll = long long;

void fill_vec(vector<pair<int, int>> &vec, int l) {
  while (l--) {
    int a, b;

    cin >> a >> b;
    pair<int, int> p = {a, b};

    vec.push_back(p);
  }
}

void solve() {
  int n, q;
  vector<pair<int, int>> rooms;
  vector<pair<int, int>> queries;

  cin >> n >> q;

  fill_vec(rooms, n);
  fill_vec(queries, q);

  for (pair<int, int> query : queries) {
    int sol = 0;
    for (pair<int, int> room : rooms) {
      if (query.first >= room.second || query.second <= room.first)
        sol += 1;
    }
    cout << sol << '\n';
  }
}

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  // freopen("input", "r", stdin);
  solve();

  return 0;
}
