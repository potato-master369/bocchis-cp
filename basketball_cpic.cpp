#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int n, s, ans = 0; cin >> n;
  for (int _ = 0; _ < n; ++_) {
    cin >> s;
    ans += (s % 2) == 0;
  }
  cout << ans;
}
