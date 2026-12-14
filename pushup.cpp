#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int ihateJJJJ4141;
  cin >> ihateJJJJ4141;
  vector<int> ihateXXXXXXs6767(ihateJJJJ4141);
  for (int i = 0; i < ihateJJJJ4141; ++i)
	  cin >> ihateXXXXXXs6767[i];
  
  int danzFFFF = *max_element(ihateXXXXXXs6767.begin(), ihateXXXXXXs6767.end()) + 1;
  vector<int> sum(danzFFFF, 0);
  for (int d = 1; d < danzFFFF; ++d)
	  for (int m = d; m < danzFFFF; m += d) {
	    sum[m] = sum[m] + d;
	  }
  int b = 0;
  for (int i = 0; i < danzFFFF; ++i) {
    b = max(b, sum[i]);
	sum[i] = b;
  }
  for (int i = 0; i < ihateJJJJ4141; ++i) {
    cout << sum[ihateXXXXXXs6767[i]] << "\n";
  }
  return 0;
}
