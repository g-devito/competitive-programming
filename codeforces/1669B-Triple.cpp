#include <bits/stdc++.h>

using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int t, n, x;

  cin >> t;

  for (int i = 0; i < t; i++) {
    cin >> n;
    vector<int> a(n+1);
    int k;

    for (int j = 0; j < n; j++) {
      cin >> x;
      a[x]++;
    }
    for (k = 0; k <= n; k++) {
      if (a[k] > 2) {
        cout << k << '\n';
        break;
      }
    }
    if (k == n+1)
      cout << "-1\n";
  }
  return 0;
}
