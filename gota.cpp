#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int A, N, y; cin >> A >> N;
  for (int _ = 0; _ < N; ++_) {
    cin >> y;
    if (y == A) {
      cout << "YES\n";
      return 0;
    }
  }
  cout << "NO\n";
  return 0;
}
