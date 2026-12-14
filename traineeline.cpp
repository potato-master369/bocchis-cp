#include <bits/stdc++.h>
using namespace std;
#define int long long
queue<pair<int, int>> torena;

signed main(void) {
  int q, h, x, ans, tmp;
  cin >> q;
  for (int i = 0; i < q; ++i) {
    int op;
    cin >> op;
    switch (op) {
    case 1:
      cin >> h >> x;
      torena.push({x, h});
      break;
    case 2:
      cin >> x;
      ans = 0;
      while (true) {
        if (x >= torena.front().first) {
          x -= torena.front().first;
          ans += torena.front().second * torena.front().first;
          torena.pop();
        } else if (x > 0) {
          ans += x * torena.front().second;
          torena.front().first -= x;
          x = 0;
        }
        if (x == 0)
          break;
      }
      cout << ans << '\n';
      break;
    }
  }
}
