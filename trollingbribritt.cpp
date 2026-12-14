#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int Q, op, arg; cin >> Q;
  deque<int> kwewe;
  for (int _ = 0; _ < Q; ++_) {
    cin >> op;
    if (op == 1) {
      cin >> arg;
      kwewe.push_back(arg);
    } else if (op == 2) {
      if (kwewe.empty())
	      continue;
      kwewe.pop_front();
    } else if (op == 3) {
      cin >> arg;
      if (arg > kwewe.size()) {
        cout << "-1\n";
	continue;
      }
      cout << kwewe.at(arg - 1) << '\n';
    }
  }
}
