#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MOD 1000000009LL

signed main(void) {
  vector<int> nums(5);
  int ans = 1;
  for (auto &x: nums)
	  cin >> x;
  for (auto &x: nums)
	  ans = (ans * (x%MOD)) % MOD;
  cout << ans % MOD;
}
