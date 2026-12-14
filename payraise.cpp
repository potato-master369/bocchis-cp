#include <bits/stdc++.h>
using namespace std;
#define int long long

void raisex(vector<int> *s, vector<vector<int>> *adj, int d, int x) {
  (*s)[d] += x;
  for (int &f : (*adj)[d]) {
    if (f == 0)
	    continue;
    raisex(s, adj, f, x);
  }
}

signed main(void) {
  int N, Q, op, arg, arg1; cin >> N >> Q;
  vector<int> p(N), s(N);
  vector<vector<int>> adj(N);
  for (int &x: p)
	  cin >> x;
  for (int &x: s)
	  cin >> x;
  for (int i = 1; i < N; ++i) {
    adj[p[i]].push_back(i);
  }
  for (int _ = 0; _ < Q; ++_) {
    cin >> op;
    if (op == 0) {
      cin >> arg >> arg1;
      raisex(&s, &adj, arg, arg1);
    } else {
      cin >> arg;
      cout << s[arg] << '\n';
    }
  }
}
