#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n, q; cin >> n >> q;
  vector<int> a(n);
  for (int i = 0; i < n; ++i)
	  cin >> a[i];
  sort(a.begin(), a.end());
  for (int i = 0; i < q; ++i) {
    int k; cin >> k;
    cout << distance(a.begin(), lower_bound(a.begin(), a.end(), k)) << '\n';
  }
}
