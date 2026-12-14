#include <algorithm>
#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N, Q, t, l, r, ans = 0; cin >> N;
  vector<int> P(N+1); for (int i = 1; i <= N; ++i) cin >> P[i];
  cin >> Q;
  for (int i = 0; i < Q; ++i) {
    cin >> l >> r;
    t = P[l];
    P[l] = P[r];
    P[r] = t;
    if (is_sorted(P.begin(), P.end()))
		    ++ans;
  }

  cout << ans << '\n';
  for (int i = 1; i <= N; ++i)
	  cout << P[i] << " ";
}
