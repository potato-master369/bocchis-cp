#include <bits/stdc++.h>

using namespace std;
#define int uint64_t
#define N_COINS 13

signed main(void) {
  int coins[] = {1,    5,     10,    50,     100,    500,    1000,
                 5000, 10000, 50000, 100000, 500000, 1000000};
  int n, ans = 0;
  cin >> n;
  for (int i = N_COINS; i-- > 0;) {
    int x = n / coins[i];
    if (x == 0)
      continue;
    ans += x;
    n = n % coins[i];
  }
  cout << ans << "\n";
}
