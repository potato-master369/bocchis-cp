#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int m, d;
  cin >> m >> d;

  int lo = 1, hi = m, ans = m;

  auto can = [&](int k, int m, int d) -> bool {
    int total = k;
    int cur = k;
    int div = d;
    while (cur > 0) {
      cur /= div;
      total += cur;
      if (total >= m)
        return true;
      div++;
    }
    return total >= m;
  };

  while (lo <= hi) {
    int mid = lo + (hi - lo) / 2;
    if (can(mid, m, d)) {
      ans = mid;
      hi = mid - 1;
    } else {
      lo = mid + 1;
    }
  }
  cout << ans;
}
