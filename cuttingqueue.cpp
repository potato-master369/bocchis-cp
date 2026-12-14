#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(void) {
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  int N, M;
  if (!(cin >> N >> M))
    return 0;

  vector<int> g(N);
  for (int i = 0; i < N; ++i) {
    cin >> g[i];
  }

  queue<int> f;
  vector<queue<int>> members(M + 1);
  vector<int> ans;
  ans.reserve(N);

  for (int q = 0; q < 2 * N; ++q) {
    int op;
    cin >> op;
    if (op == 1) {
      int arg;
      cin >> arg;
      int grp = g[arg];
      if (members[grp].empty()) {
        f.push(grp);
      }
      members[grp].push(arg);
    } else {
      int cur = f.front();
      ans.push_back(members[cur].front());
      members[cur].pop();
      if (members[cur].empty()) {
        f.pop();
      }
    }
  }

  for (int i = 0; i < N; ++i) {
    cout << ans[i] << (i + 1 == N ? "" : " ");
  }
  cout << "\n";

  return 0;
}
