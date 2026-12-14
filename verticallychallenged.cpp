#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int n, a, b; cin >> n >> a >> b;
  vector<int> z(b - a + 1);
  for (int i = 0; i < n; ++i) {
    int x; cin >> x;
    if ( x > b || x < a)
	    continue;
    z[x - a]++;
  }
  cout << *max_element(z.begin(), z.end());

}
