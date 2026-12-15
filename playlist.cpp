#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n;
  cin >> n;
  int am = 0, as = 0;
  for (int i = 0; i < n; ++i) {
    int m, s;
    cin >> m >> s;
    am += m;
    as += s;
    if (as > 59) {
      am += as / 60;
      as %= 60;
    }
  }
  cout << am << ' ' << as;
}
