#include <bits/stdc++.h>

using namespace std;

signed main(void) {
  int R, C;
  cin >> R >> C;
  --R; -- C;

  if (C > R - C)
	  C = R - C;

  int64_t res = 1;

  for (int i = 0; i <C; ++i) {
    res = res * (R - i);
    res = res / (i + 1);
  }

  cout << res;
}
