#include <bits/stdc++.h>

using namespace std;

#define int long long

signed main(void) {
  int n, v;
  if (!(cin >> n >> v))
    return 0;

  vector<int> coins(n);
  for (int i = 0; i < n; ++i) {
    cin >> coins[i];
  }

  vector<int> dp(v + 1, 1e9);
  dp[0] = 0;

  for (int i = 1; i <= v; ++i) {
    for (int c : coins) {
      if (i >= c) {
        dp[i] = min(dp[i], dp[i - c] + 1);
      }
    }
  }

  if (dp[v] > 1e9 / 2) {
    cout << "-1\n";
  } else {
    cout << dp[v] << "\n";
  }

  return 0;
}
