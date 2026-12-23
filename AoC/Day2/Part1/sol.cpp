#include <bits/stdc++.h>

using namespace std;

int main() {
  freopen("input", "r", stdin);

  char c;
  int start = 0;
  int sol = 0;
  const string colors = "roygbv";

  sol = start = 0;
  while (cin >> c) {
    int finish = (int) colors.find(c);

    int d = finish-start;

    if (d <= 0) d += 6;
    
    sol += d;
    start = finish;
  }

  cout << sol << '\n';

  return 0;
}
