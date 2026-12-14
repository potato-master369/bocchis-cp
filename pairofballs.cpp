#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n, m, k; cin >> n >> m;
  vector<vector<int>> balls(m, vector<int>());
  for (int i = 0; i < m; ++i) {
    cin >> k;
    balls[i].reserve(k);
    for (int j = 0; j < k; ++j)
	    cin >> balls[i][j];
  }

}
