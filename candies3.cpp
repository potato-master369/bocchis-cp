#include <bits/stdc++.h>

using namespace std;
#define int long long
#define endl '\n'

signed main(void) {
  int t; cin >> t;
  for (int i = 0; i < t; ++i) {
    int n, c, w, ans, held; cin >> n >> c >> w;
    ans = n / c;
    held = ans;
    while (held >= w) {
      int tmp = held / w;
      ans += tmp;
      held %= w;
      held += tmp;
    }
    cout << ans << endl;
  }
}
