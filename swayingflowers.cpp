#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int N, T, a = 0; cin >> N >> T;
  for (int i = 1; i <= N; ++i) {
    a += T / i;
  }
  cout << a << "\n";
  return 0;
}
