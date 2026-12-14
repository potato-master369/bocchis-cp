#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int N, D;
  cin >> N >> D;
  vector<int> A(N);
  for (int i = 0; i < N; ++i)
    cin >> A[i];
  sort(A.begin(), A.end());

  int ans = 0;
  int cl = A[0] - D;
  int cr = A[0] + D;

  for (int i = 1; i < N; ++i) {
    int nl = A[i] - D;
    int nr = A[i] + D;

    if (nl <= cr + 1) {
      cr = max(cr, nr);
    } else {
      ans += (cr - cl + 1);
      cl = nl;
      cr = nr;
    }
  }

  ans += (cr - cl + 1);

  cout << ans << "\n";
  return 0;
}
