#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n, op, q; cin >> n >> q;
  string a, b;
  unordered_map<string, string> kanojotachi;
  for (int i = 0; i < n; ++i) {
    cin >> a >> b;
    kanojotachi[a] = b;
    kanojotachi[b] = a;
  }
  for (int i = 0; i < q; ++i) {
    cin >> op >> a;
    cout << kanojotachi[a] << '\n';
  }
}
