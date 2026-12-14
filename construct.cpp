#include <bits/stdc++.h>
using namespace std;
const long long MOD = 1e9 + 7;

int main() {
  int N, M, K;
  scanf("%d %d %d", &N, &M, &K);
  vector<pair<int,int>> bad(K);
  for (auto &[a, b] : bad) { scanf("%d %d", &a, &b); --a; --b; }

  vector<long long> dp(N, 1), nd(N);
  for (int step = 1; step < M; ++step) {
    long long total = 0;
    for (int i = 0; i < N; ++i) total += dp[i];
    total %= MOD;
    for (int i = 0; i < N; ++i) nd[i] = total;
    for (auto &[a, b] : bad)
      nd[b] = (nd[b] - dp[a] + MOD) % MOD;
    dp = nd;
  }
  long long r = 0;
  for (int i = 0; i < N; ++i) r = (r + dp[i]) % MOD;
  printf("%lld\n", r);
}
