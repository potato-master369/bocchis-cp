#include <bits/stdc++.h>
using namespace std;
#define int long long
#define MOD 676767676

signed main(void) {
  int n, k; cin >> n >> k;
  vector<int> presents(n);
  for (int i = 0; i < n; ++i)
	  cin >> presents[i];
  sort(presents.begin(), presents.end(), greater<int>());
  int ans = 0;
  for (int i = 0; i  <k; ++i)
	  ans = (ans + presents[0]) % MOD;
  for (int i = 0; i < n; ++i)
	  ans = (ans + presents[i]) % MOD;
  cout << ans;
}
