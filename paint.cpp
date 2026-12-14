#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n; cin >> n;
  vector<pair<int, int>> a(n);
  for (auto &x: a)
	  cin >> x.first;
  for (auto &x: a)
	  cin >> x.second;
  sort(a.begin(), a.end(), [](const auto &a, const auto &b) {
		    return a.second > b.second;});
  int ans = 0;
  for (int i = 0; i < n; ++i) {
    ans += a[i].first + a[i].second * i;
  }
  cout << ans;
}
