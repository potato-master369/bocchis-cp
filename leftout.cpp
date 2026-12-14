#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N, Q; cin >> N >> Q;
  vector<bool> x(N, false);
  for (int i = 0; i < Q; ++i) {
    int A; cin >> A;
    x[A - 1] = true;
  }
  for (int i = 0; i < N; ++i) {
    if (x[i] == false) {
      cout << i + 1 << " ";
    }
  }
}
