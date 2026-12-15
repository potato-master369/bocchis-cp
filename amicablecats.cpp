#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n, ans = 0, x = 1;
  cin >> n;
  while (x * x <= n) {
    if (n % x == 0)
      ans += x + n / x;
    x += 1;
  }
  ans -= n;
  if (ans == n)
    cout << "-1\n";
  else {
    x = 1;
    while (x * x <= ans) {
      if (ans % x == 0)
        n -= x + ans / x;
      x += 1;
    }
    n += ans;
    if (n == 0)
      cout << ans;
    else
      cout << "-1\n";
  }
}
