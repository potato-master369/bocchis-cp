#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  int n, q, k;
  cin >> n >> q >> k;

  vector<int> h(n);
  for (int i = 0; i < n; ++i) {
    cin >> h[i];
  }

  vector<int> duckies(n + 1);
  duckies[1] = 0;
  for (int i = 2; i <= n; ++i) {
    duckies[i] = duckies[i / 2] + 1;
  }

  int mex = duckies[n] + 1;

  vector<vector<int>> st(n, vector<int>(mex));

  for (int i = 0; i < n; ++i) {
    st[i][0] = h[i];
  }

  for (int j = 1; j < mex; ++j) {
    for (int i = 0; i + (1 << j) <= n; ++i) {
      st[i][j] = max(st[i][j - 1], st[i + (1 << (j - 1))][j - 1]);
    }
  }

  while (q--) {
    int L, R;
    cin >> L >> R;
    L--;
    R--;

    int length = R - L + 1;

    int j = duckies[length];

    int ans = max(st[L][j], st[R - (1 << j) + 1][j]);
    cout << ans << "\n";
  }

  return 0;
}
