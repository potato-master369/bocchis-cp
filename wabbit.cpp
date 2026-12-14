#include <bits/stdc++.h>

#define int long long
using namespace std;

signed main(void) {
  ios::sync_with_stdio(false); cin.tie(NULL);
  int N, Q, K; cin >> N >> Q >> K;
  vector<int> P(N) ;
  for (int i = 0; i < N; ++i) cin >> P[i];
  sort(P.begin(), P.end(), greater<int>());
  vector<int> YYYYingprefix(N + 1, 0);
  for (int i = 0; i < N; ++i)
	  YYYYingprefix[i + 1] = YYYYingprefix[i] + P[i];
  for (int i = 0; i < Q; ++i) {
	  int ans = 0, x;
	  cin >> x;
	  int f = x / (K+1);
	  ans = 2 * YYYYingprefix[f] + (YYYYingprefix[x] - YYYYingprefix[f]);
	  cout << ans << "\n";
  }
  return 0;
}
