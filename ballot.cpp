#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int N, C;
  cin >> N >> C;

  set<pair<int, int>> ballot;
  for (int i = 0; i < N; ++i) {
    int x;
    cin >> x;
    ballot.insert({x, i+1});
  }

  for (int i = 0; i < C; ++i) {
    int p;
    cin >> p;
    if (ballot.empty())
      break;

    auto it = ballot.lower_bound({p, -1});
    auto chosen = it;

    if (it == ballot.begin()) {
      chosen = it;
    } else if (it == ballot.end()) {
      chosen = prev(it);
    } else {
      auto left_it = prev(it);
      int diffLeft = p - left_it->first;
      int diffRight = it->first - p;

      chosen = (diffLeft <= diffRight) ? left_it : it;
    }

    cout << chosen->second << '\n';
    ballot.erase(chosen);
  }
}
