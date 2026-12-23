// I WAN A BUGRE

#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n;
  cin >> n;
  vector<pair<int, pair<int, int>>> x(n);
  for (int i = 0; i < n; i++) {
    cin >> x[i].first;
  }
  for (int i = 0; i < n; i++) {
    cin >> x[i].second.first;
  }
  for (int i = 0; i < n; i++) {
    cin >> x[i].second.second;
  }
  int lo = 0, hi = 1e9, ans = 0;
  while (lo <= hi) {
    int m = (lo + hi) / 2;
    int L = 0, R = m;
    bool flag = true;
    for (int i = 0; i < n; i++) {
      int X = x[i].first;
      int A = x[i].second.first;
      int B = x[i].second.second;
      if (A == B) {
        if (m * A > X) {
          flag = false;
          break;
        }
      } else if (A > B) {
        int bound = (X - m * B) / (A - B);
        R = min(R, bound);
      } else {
        int bound = ceil((X - m * B) / (double)(A - B));
        L = max(L, bound);
      }
    }
    if (L <= R && flag) {
      ans = m;
      lo = m + 1;
    } else {
      hi = m - 1;
    }
  }
  cout << ans;
}
