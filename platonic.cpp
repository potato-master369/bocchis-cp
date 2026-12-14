#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  array<int, 3> f;
  for (int i = 0; i < 3; ++i)
	  cin >> f[i];
  sort(f.begin(), f.end(), greater<int>());
  cout << f[0];
}
