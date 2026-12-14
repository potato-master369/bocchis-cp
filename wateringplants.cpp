#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  ios::sync_with_stdio(false);
  cin.tie(NULL);
  int n, d; cin >> n >> d;
  vector<int> t(n);
  for (int i = 0; i < n; ++i)
	  cin >> t[i];
  vector<int> w(n, 0);
  vector<int> lu(n, -1);
  for (int i = 0; i < d; ++i ) {
    string op; cin >> op;
    int r, x;
    if (op == "!") {
      cin >> r >> x;
      if (r > 0) {
        if (t[r] < t[r - 1]) {
          w[r] += i - lu[r];
        }
        lu[r] = i;
      }
      if (r + 1 < n) {
        if (t[r + 1] < t[r]) {
          w[r + 1] += i - lu[r + 1];
        }
        lu[r + 1] = i;
      }
      t[r] = x;
    }
    else if (op == "?") {
      cin >> r;
      if (r > 0) {
        if (t[r] < t[r - 1]) {
          w[r] += i - lu[r];
        }
        lu[r] = i;
      }
      cout << w[r] << '\n';
    }
  }
}
