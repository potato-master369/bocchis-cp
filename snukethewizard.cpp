#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int n, q;
  string s;
  cin >> n >> q >> s;
  vector<char> t(q), d(q);
  for (int i = 0; i < q; ++i)
    cin >> t[i] >> d[i];

  int lo = 1, hi = n, mid;
  int ri = 0, le = n + 1;

  auto can = [&](int k) -> int {
    int cnt = k;
    for (int i = 0; i < q; ++i) {
      if (s[cnt - 1] == t[i]) {
        if (d[i] == 'L')
          cnt--;
        else
          cnt++;
        if (cnt == 0 || cnt == n + 1)
          return cnt;
      }
    }
    return cnt;
  };
  while (lo <= hi) {
    mid = lo + (hi - lo) / 2;
    if (can(mid) == 0) {
      ri = mid;
      lo = mid + 1;
    } else
      hi = mid - 1;
  }
  lo = 1;
  hi = n;
  while (lo <= hi) {
    mid = lo + (hi - lo) / 2;
    if (can(mid) == n + 1) {
      le = mid;
      hi = mid - 1;
    } else
      lo = mid + 1;
  }

  cout << le - ri - 1;
}
