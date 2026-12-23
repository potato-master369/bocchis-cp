#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n, d;
  cin >> n >> d;
  if (n > 2 * d) {
    cout << -1 << '\n';
    return 0;
  }
  int lo = 0, hi = n, ans = n;
  auto can = [&](int m) -> bool {
    if (m == 0)
      return n <= d;
    int u = max(0LL, n - d);
    if (u <= 0)
      return 0 <= d;
    int q = u / m;
    int r = u % m;
    return m * (q * (q + 1) / 2) + r * (q + 1) <= d;
  };
  while (lo <= hi) {
    int m = lo + (hi - lo) / 2;
    if (can(m)) {
      ans = m;
      hi = m - 1;
    } else
      lo = m + 1;
  }
  cout << ans;
}
