#include <bits/stdc++.h>

using namespace std;
  
int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  
  string word;
  int sol, start, end, distance;

  cin >> word;
  sol = start = 0;
  for (char c : word) {
    end = c - 'a';

    distance = abs(start - end);
    int distance_complement = 26 - distance;
    
    sol += min(distance, distance_complement);

    start = end;
  }
  cout << sol;
}
