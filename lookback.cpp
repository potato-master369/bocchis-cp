#include <bits/stdc++.h>

#define int long long
using namespace std;
signed main(void) {
  int q, o, val;
  cin >> q;
  vector<int> history(1);
  for (int i = 0; i < q; ++i) {
    cin >> o >> val;
    if (o == 1) {
      history.push_back(val);
    } else {
      if (history.size() < val) {
        cout << "0\n";
        history.push_back(history[history.size() - 1]);
        continue;
      }
      cout << history[history.size() - val] << '\n';
      history.push_back(history[history.size() - 1]);
    }
  }
  cout << history[history.size() - 1];
}
