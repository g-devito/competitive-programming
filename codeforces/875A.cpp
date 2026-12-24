#include <bits/stdc++.h>

using namespace std;

int main() {
  int n;
  vector<int> res;
  cin >> n;

  for (int k = max (1, n - 81); k <= n; k++) {
    int y;
    int sum;

    y = sum = k;
    while (y) {
      sum += y % 10;
      y = y / 10;
    }
    if (sum == n) {
      res.push_back(k);
    }
  }
  cout << res.size() << endl;
  for (int x : res) cout << x << endl;
}
