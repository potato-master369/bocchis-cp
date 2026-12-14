#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N, M; cin >> N >> M;
  vector<int> e(M);
  for (int i = 0; i < M; ++i)
	  cin >> e[i];
  int pos = 1, ans =0;
  for (int i = 0; i < M; ++i) {
    ans += abs(pos - e[i]);
    pos = e[i];
  }
  ans += N - pos;
  cout << ans << '\n';
}
