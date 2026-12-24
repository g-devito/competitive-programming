#include <bits/stdc++.h>

using namespace std;

int main() {
  int n;
  string s;
  int r = 0;

  cin >> n;

  for (int i = 0; i < n; i++) {
    int a, b, c;
    cin >> a >> b >> c;
    if (a + b + c > 1) r++;
  }
  cout << r;
}
