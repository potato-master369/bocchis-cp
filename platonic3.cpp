#include <bits/stdc++.h>

using namespace std;

#define int long long

signed main(void) {
  int n, ans = 0; cin >> n;
  string x;
  for (int i = 0; i < n; ++i) {
    cin >> x;
    if (x.size() == 5)
	    ans++;
  }
  cout << ans;
}
