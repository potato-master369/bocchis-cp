#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int h, w; cin >> h >> w;
  string s;
  for (int y = 0; y < h; ++y) {
    for (int x = 0; x < w; ++x) {
      cin >> s;
      if (s == "pavement") {
        cout << y + 1 << ' ' << x + 1;
	return 0;
      }
    }
  }
}
