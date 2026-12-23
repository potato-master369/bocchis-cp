#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  string s;
  getline(cin, s);
  uint64_t dp[27][s.length() + 1];
  for (int i = 0; i <= s.length(); ++i) {
    for (int j = 0; j <= 26; ++j) {
      char c = 'A' + j - 1;
      if (j == 0)
	      dp[j][i] = 1;
      else if (i == 0)
	      dp[j][i] = 0;
      else if (c == s[i - 1] || (c+32) == s[i - 1]) {
        dp[j][i] = dp[j][i - 1]+dp[j - 1][i - 1];
      } else
	      dp[j][i] = dp[j][i - 1];
    }
  }

  cout << dp[26][s.length()];
}
