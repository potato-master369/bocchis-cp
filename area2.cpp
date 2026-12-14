#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n; cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; ++i)
	  cin >> a[i];
  sort(a.begin(), a.end(), greater<int>());
  cout << a[0] * a[1];
}
