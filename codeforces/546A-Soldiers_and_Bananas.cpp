#include <bits/stdc++.h>

using namespace std;

int main() {
  int k, n, w, t;

  t = 0;
  cin >> k >> n >> w;

  for (int i = 1; i <= w; i++) t += i * k;

  if (t - n < 0) cout << 0;
  else cout << t - n;
}
