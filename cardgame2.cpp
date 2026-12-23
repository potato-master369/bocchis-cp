#include <algorithm>
#include <bits/stdc++.h>
#include <vector>
using namespace std;
#define int long long
signed main(void) {
  int n, k;
  cin >> n >> k;
  vector<vector<int>> dp(n + 1, vector<int>(2 * k + 5, -1e18));
  vector<pair<char, pair<int, int>>> cards(n + 1); // fuck you
  dp[0][k] = 0;
  for (int i = 1; i <= n; ++i) {
    char c;
    int a, v;
    cin >> cards[i].first >> cards[i].second.first >> cards[i].second.second;
  }
  for (int i = 1; i <= n; ++i) {
    for (int j = 0; j <= 2 * k; ++j)
      dp[i][j] = dp[i - 1][j];
    if (cards[i].first == '+') {
      for (int j = -k; j <= k; ++j)
        if (-k <= j + cards[i].second.first && j + cards[i].second.first <= k)
          dp[i][j + k + cards[i].second.first] =
              max(dp[i][j + k + cards[i].second.first],
                  dp[i - 1][j + k] + cards[i].second.second);
    } else if (cards[i].first == '-') {
      for (int j = -k; j <= k; ++j)
        if (-k <= j - cards[i].second.first && j - cards[i].second.first <= k)
          dp[i][j + k - cards[i].second.first] =
              max(dp[i][j + k - cards[i].second.first],
                  dp[i - 1][j + k] + cards[i].second.second);
    } else if (!cards[i].second.first) {
      for (int j = -k; j <= k; ++j)
        dp[i][k] = max(dp[i][k], dp[i - 1][j + k] + cards[i].second.second);
    } else
      for (int j = -k; j <= k; ++j)
        if (!(j % cards[i].second.first))
          dp[i][j + k] =
              max(dp[i][j + k], dp[i - 1][(j / cards[i].second.first) + k] +
                                    cards[i].second.second);
  }
  cout << *max_element(dp[n].begin(), dp[n].end());
}
