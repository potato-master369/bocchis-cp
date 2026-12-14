#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int N; cin >> N;
  int a, b;
  cin >> b;
  for (int i = 0; i < N - 1; ++i) {
    cin >> a;
    if (a >= b) {
      cout << "No\n";
      return 0;
    }
  }
  cout << "Yes\n";
}
