#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int n, x, ans = 0; cin >> n;
  for (int _ = 0; _ < n; ++_) {
    cin >> x;
    ans = (ans + x) % 2;
  }
  cout << (ans %2 == 0 ? "Yes\n" : "No\n");
}
