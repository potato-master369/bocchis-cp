#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int n, a1, a2, b1, b2, c1, c2;
  cin >> n >> a1 >> a2 >> b1 >> b2 >> c1 >> c2;
  if (c1 == a1 || c2 == a2) {
    cout << "NO\n";
    return 0;
  }
  if ((b1 - a1) * (c1 - a1) > 0 && (b2 - a2) * (c2 - a2) > 0)
	  cout << "YES\n";
  else
	  cout << "NO\n";
}
