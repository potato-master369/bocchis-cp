#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);
  int Q;
  cin >> Q;
  deque<int> kwewe;
  for (int i = 0; i < Q; ++i) {
    int op, arg;
    cin >> op;
    switch (op) {
    case 1:
      cin >> arg;
      kwewe.push_back(arg);
      break;
    case 2:
      kwewe.pop_back();
      break;
    case 3:
      arg = kwewe.front();
      kwewe.pop_front();
      cout << arg << "\n";
      break;
    }
  }
}
