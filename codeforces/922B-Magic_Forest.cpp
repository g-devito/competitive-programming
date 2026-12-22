#include <bits/stdc++.h>

using namespace std;

int main() {
  int n;
  int r;

  cin >> n;
  r = 0;

  for (int a = 1; a <= n; a++) {
    for (int b = a; b <= n; b++) {
      int c = a ^ b;
      if (b <= c && c <=n && a + b > c) {
        r++;
      }
    }
  }
  cout << r;
}
