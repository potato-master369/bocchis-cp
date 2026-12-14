#include <bits/stdc++.h>

using namespace std;

#define int long long


int sumStack(std::stack<int> s) {
    int sum = 0;
    while (!s.empty()) {
        sum += s.top();
        s.pop();
    }
    return sum;
}

signed main(void) {
  int q; cin >> q;
  stack<int> XXXXXXs;
  for (int i = 0; i < q; ++i) {
    string op; cin >> op;
    int arg;
    if (op == "ADD") {
      cin >> arg;
      XXXXXXs.push(arg);
    } else {
      if (XXXXXXs.size() != 0)
        XXXXXXs.pop();
    }
  }
  cout << sumStack(XXXXXXs);
}
