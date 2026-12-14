#include <bits/stdc++.h>
using namespace std;

#define int long long
#define INF 1023456789
int mtr[205][205];

signed main(void) {
  int n, e, q, t1, t2, cost, ans;
  cin >> n >> e >> q;
  for (int i = 0; i < 205; i++) {
    for (int j = 0; j < 205; j++) {
      mtr[i][j] = INF;
    }
  }
  for (int i = 0; i < 205; i++) {
    mtr[i][i] = 0;
  }
  for (int i = 0; i < e; i++) {
    cin >> t1 >> t2 >> cost;
    mtr[t1][t2] = cost;
    mtr[t2][t1] = cost;
  }
  for (int k = 0; k < n; k++) {
    for (int i = 0; i < n; i++) {
      for (int j = 0; j < n; j++) {
        mtr[i][j] = min(mtr[i][j], mtr[i][k] + mtr[k][j]);
      }
    }
  }
  for (int i = 0; i < q; i++) {
    cin >> t1 >> t2;
    int ans = mtr[t1][t2];
    if (ans == INF)
      cout << -1 << "\n";
    else
      cout << ans << "\n";
  }
}
