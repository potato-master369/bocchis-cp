#include <bits/stdc++.h>
#include <queue>

using namespace std;
#define int long long

signed main(void) {
  int Q;
  priority_queue<int> pq;
  cin >> Q;
  for (int i = 0; i < Q; ++i) {
    int op, arg;
    cin >> op;
    if (op == 1) {
      pq.pop();
    } if (op == 2) {
      cin >> arg;
      pq.push(arg);
    } if (op == 3) {
      cout << pq.size() << '\n';
    } else {
      cout << pq.top() << '\n';
    }
  }
}
