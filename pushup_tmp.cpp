#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int t;
  cin >> t;
  vector<int> v(t);
  vector<int> sum(t + 1, 0);
  for (int i = 0; i < t; ++i)
	  cin >> v[i];
  
  int danzFFFF = *max_element(v.begin(), v.end()) + 1;
  for (int d = 1; d < danzFFFF; ++d)
	  for (int m = d; m < danzFFFF; m += d) {
	    sum[m] = sum[m] + d;
	  }
  int b = 0;
  for (int i = 0; i < danzFFFF; ++i) {
    b = max(b, sum[i]);
	sum[i] = b;
  }
  for (int i = 0; i < t; ++i) {
    cout << sum[v[i]];
  }
  return 0;
}
