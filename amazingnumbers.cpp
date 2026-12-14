#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int Q;
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cin >> Q;
  for (int i = 0; i < Q; ++i) {
    int x;
    cin >> x;
    cout << (x - (x % 67) + 67) << endl;
  }
}
