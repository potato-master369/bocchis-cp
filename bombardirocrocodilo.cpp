#include <bits/stdc++.h>

using namespace std;

#define int long long

signed main(void) {
  string a[3];
  cin >> a[0] >> a[1] >> a[2];
  for (int i = 0; i < 3; ++i)
	  if ((int)(a[i].back() - 0) % 2 != 0) {
            cout << i + 1;
	    return 0;
	  }
  return 0;
}
