#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m;
  string s, t;
  cin >> n >> m >> s >> t;

  vector<int> dp(n, 1e18);

  for (int i = 0; i < n; ++i) {
    if (s[i] == t[0]) {
      dp[i] = 0;
    }
  }

  vector<vector<int>> p(26);

  for (int i = 0; i < n; ++i) {
    p[s[i] - 'a'].push_back(i);
  }

  for (int g = 1; g < m; ++g) {
    vector<int> asfjsajlfjkasf(n, 1e18);

    int pr = t[g - 1] - 'a';
    char c = t[g];

    for (int i : p[pr]) {
      if (dp[i] == 1e18) {
        continue;
      }

      for (int j : p[pr]) {
        int cost = abs(i - j);

        if (j - 1 >= 0 && s[j - 1] == c) {
          asfjsajlfjkasf[j - 1] = min(asfjsajlfjkasf[j - 1], dp[i] + cost + 1);
        }

        if (j + 1 < n && s[j + 1] == c) {
          asfjsajlfjkasf[j + 1] = min(asfjsajlfjkasf[j + 1], dp[i] + cost + 1);
        }
      }
    }

    dp = std::move(asfjsajlfjkasf);
  }

  int ans = *min_element(dp.begin(), dp.end());

  if (ans == 1e18) {
    cout << "-1\n";
  } else {
    cout << ans;
  }

  return 0;
}
