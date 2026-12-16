#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int n, x; cin >> n >> x;
  vector<pair<int, int>> stuff(n);
  for (auto &x: stuff)
	  cin >> x.second;
  for (auto &x: stuff)
	  cin >> x.first;
  sort(stuff.begin(), stuff.end());
  int ans = 0;
  for (int i = 1; i <= x; ++i) {
    auto it = lower_bound(stuff.begin(), stuff.end(), make_pair(i, numeric_limits<int>::min()));
    ans += it->second;
  }
  cout << ans;
}
