#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
  int N;
  cin >> N;

  vector<int> parent(N, -1);
  vector<int> level(N, 0);

  for (int i = 1; i < N; ++i) {
    int x;
    cin >> x;
    parent[i] = x;
  }

  for (int i = 1; i < N; ++i) {
    level[i] = level[parent[i]] + 1;
  }

  cout << *max_element(level.begin(), level.end()) + 1 << '\n';
}
