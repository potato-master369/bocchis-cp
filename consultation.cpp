#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n,m; cin >> n >> m;
  vector<int> a(n);
  for (auto&x:a)
	  cin >> x;
  int lo = 0, hi = 1e18, ans = 1e18;

  auto can = [&](int k) -> bool {
    int t = 0;
    for (int& i: a) {
	    t += k / i;
	    if (t >= m) // scam
		    return true;
    }
    if (t >= m) {
      return true;
    }
    return false;
  };
  while (lo <= hi) {
    int mid = lo + (hi - lo) / 2;
    if (can(mid)) {
      ans = mid;
      hi = mid - 1;
    } else {
      lo = mid + 1;
    }
  }
  cout << ans;
}
