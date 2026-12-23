#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;

  int ans = 1;

  for (int i = 1; i <= n; i++) {
    int d;
    cin >> d;

    ans = max(ans, (i + d - 1) / d);
  }

  cout << ans << '\n';
}
