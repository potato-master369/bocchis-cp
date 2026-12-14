#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int n, k, ans = 0; cin >> n >> k;
  vector<int> a(n), b(n);
  for (int& x: a)
	  cin >> x;
  for (int &x: b)
	  cin >> x;
  for (int i = 0; i < n; ++i) {
    if (b[i] >= k)
	    ans += a[i];
  }
  cout << ans << '\n';
}
