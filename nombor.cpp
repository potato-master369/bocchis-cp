#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int x; cin >> x;
  auto can = [&](int b, int a) -> bool {
    __int128 check = (a + b) * (a * a + b * b);
    if (x <= check)
	    return true;
    else
	    return false;
  };
  int best = LLONG_MAX;
  for (int a = 0; a < 1e6; ++a) {
    int lo = 0, hi = 1e6, ans = 1e6;
    while (lo <= hi) {
      int mid = lo + (hi - lo) / 2;
      if (can(mid, a)) {
        ans = mid;
	hi = mid - 1;
      } else {
        lo = mid + 1;
      }
    }
    best = min(best, (a + ans) * (a * a + ans * ans));
  }
  cout << best;
}
