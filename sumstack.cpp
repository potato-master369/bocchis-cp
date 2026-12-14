#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int Q, op, arg; cin >> Q;
  vector<int> sutakku;
  vector<int> sums;
  for (int _ = 0; _ < Q; ++_) {
    cin >> op;
    if (op == 1) {
      cin >> arg;
      sutakku.push_back(arg);
      if (sums.empty()) {
        sums.push_back(arg);
      } else {
        sums.push_back(sums[sums.size() - 1] + arg);
      }
    }
    else if (op == 2) {
      sutakku.pop_back();
      sums.pop_back();
    } else if (op == 3) {
      cin >> arg;
      cout << sums[arg - 1] << '\n';
    }
  }
}
