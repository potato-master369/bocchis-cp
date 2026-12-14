#include <bits/stdc++.h>

using namespace std;

signed main(void) {
  int N, x, runningtotal, ans = 0;
  cin >> N;
  runningtotal = N;
  for (int i = 0; i < N; ++i) {
    cin >> x;
    if (x <= runningtotal) {
      ++ans;
      runningtotal = x;
    }
  }
  cout << ans;
}
