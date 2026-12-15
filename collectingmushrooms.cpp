#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  int n, m, T, a, b;
  cin >> n >> m;
  vector<int> d(n);
  for (auto &x : d) // xd xaxaxaxaxa
    cin >> x;
  for (int _ = 0; _ < m; ++_) {
    cin >> T >> a >> b;
    if (T == 0) {
      int maxi = LLONG_MIN;
      for (int i = a; i <= b; ++i) {
        maxi = max(maxi, d[i]);
      }
      cout << maxi << '\n';
    } else {
      d[a] = b;
    }
  }
}
