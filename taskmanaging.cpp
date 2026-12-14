#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int Q, O, val; cin >> Q;
  vector<int> f;
  int z =0;
  for (int i = 0; i < Q; ++i) {
    cin >> O >> val;
    if (O == 1) {
      f.push_back(val);
    } else if (O == 2) {
      if (val < z)
	      continue;
      for (int j = 0; j < val; ++j)
        f[j] = 0;
      z = val;
    }
  }
  for (int i = 0; i < f.size(); ++i) {
    cout << f[i] << ' ';
  }
}
