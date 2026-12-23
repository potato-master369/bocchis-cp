#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  int n, m, q;
  cin >> n >> m >> q;

  vector<int> l(m), r(m);
  for (auto& x : l) cin >> x;
  for (auto& x : r) cin >> x;

  vector<int> pre(m + 1, 0);
  for (int i = 1; i <= m; ++i) {
    pre[i] = pre[i - 1] + (r[i - 1] - l[i - 1] + 1);
  }

  for (int i = 0; i < q; ++i) {
    int a;
    cin >> a;
    cout << pre[a] << (i + 1 < q ? ' ' : '\n');
  }

  return 0;
}
