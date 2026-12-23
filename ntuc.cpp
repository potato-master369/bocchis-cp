#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n, k;
  cin >> n >> k;
  vector<pair<int, int>> ps(n);
  for (auto &x : ps)
    cin >> x.second;
  for (auto &x : ps)
    cin >> x.first;
  sort(ps.begin(), ps.end());
  int i = 0, ans = 0;
  while (k > 0) {
    if (k == 0)
      break;
    if (ps[i].second == -1) {
      // buy infinite :D
      ans += ps[i].first * k;
      //cout << "buy $" << ps[i].first << "* " << k << '\n';
      k = 0;
      break;
    }
    if (k > ps[i].second) {
      ans += ps[i].first * ps[i].second;
      //cout << "buy $" << ps[i].first << "* " << ps[i].second << '\n';
      k -= ps[i].second;
      ++i;
      continue;
    } else {
      ans += ps[i].first * k;
      //cout << "buy $" << ps[i].first << "* " << k << '\n';
      k = 0;
      break;
    }
  }
  cout << ans << '\n';
}
