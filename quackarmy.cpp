#include <bits/stdc++.h>

using namespace std;
#define int long long
signed main(void) {
  int n, k;
  cin >> n >> k;
  vector<vector<int>> x;
  x.reserve(n);
  for (int i = 0; i < n; ++i) {
    x.push_back(vector<int>(k));
    for (int j = 0; j < k; ++j) {
      cin >> x[i][j];
    }
  }
  if (n == 1) {
    int ans = 0;
    int cc = 0;
    for (int i = 0; i < k; ++i) {
      ans += cc;
      cc += x[0][i];
    }
    cout << ans;
  }
  if (k == 1) {
    sort(x.begin(), x.end(),
         [](vector<int> a, vector<int> b) { return a[0] > b[0]; });
    int ans = 0;
    int cc = 0;
    for (int i = 0; i < n; ++i) {
      ans += cc;
      cc += x[i][0];
    }
    cout << ans;
  }

}
