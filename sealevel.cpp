#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int N, Q; cin >> N;
  vector<vector<pair<int, int>>> l(N+ 1);
  for (int i = 0; i < N - 1; ++i) {
    int a, b, h; cin >> a >> b >> h;
    l[a].push_back({b, h});
    l[b].push_back({a, -h});
  }
  vector<int> h(N + 1, 0);
  vector<bool> seen(N+1, false);
  queue<int> q;
  q.push(1);
  seen[1] = true;
  while (!q.empty()) {
    int u = q.front(); q.pop();
    for (auto [v, w] : l[u]) {
      if (! seen[v]) {
        seen[v] = true;
	h[v] = h[u] + w;
	q.push(v);
      }
    }
  }

  cin >> Q;
  while (Q--) {
    int x, y;
    cin >> x >> y;
    cout << h[y] -  h[x] << "\n";
  }
  return 0;
}
