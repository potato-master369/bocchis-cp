#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int Q, op;
  cin >> Q;
  char arg;
  stack<char> brackstack;
  vector<stack<char>> hist;
  for (int _ = 0; _ < Q; ++_) {
    cin >> op;
    if (!hist.empty())
      hist.push_back(hist[hist.size() - 1]);
    else
      hist.push_back(stack<char>());
    if (op == 1) {
      cin >> arg;
#define stigger (hist[hist.size() - 1])
      if (arg == '(')
        stigger.push('(');
      else if (!stigger.empty()) {
        if (stigger.top() == '(')
          stigger.pop();
      } else
        stigger.push(')');
    } else {
      hist.pop_back();
      hist.pop_back();
    }
    if (hist.empty())
      cout << "YES\n";
    else if (stigger.empty())
      cout << "YES\n";
    else
      cout << "NO\n";
  }
}
