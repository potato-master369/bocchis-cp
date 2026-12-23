#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;
  vector<int> d(n + 1), c(n + 1), ans(n + 1);
  for (int i = 1; i <= n; ++i)
    cin >> d[i];

  int cur = 0;
  for (int i = 1; i <= n; ++i) {
    cin >> c[i];
    cur += c[i];
  }
  cur += 2 * d[n];

  ans[n] = cur;
  priority_queue<pair<int, int>, vector<pair<int, int>>,
                 greater<pair<int, int>>>
      pq;
  for (int i = 1; i <= n; ++i)
    pq.push({c[i], i});

  set<int> used;
  for (int i = 0; i <= n; ++i)
    used.insert(i);

  int idx = n;
  for (int i = n - 1; i >= 1; --i) {
    while (!pq.empty() && pq.top().second >= idx)
      pq.pop();
    int d1 = pq.top().first, id = pq.top().second;

    auto it = used.lower_bound(idx);
    --it;
    int pre = *it;

    int d2 = 2 * (d[idx] - d[pre]) + c[idx];
    if (d2 > d1) {
      ans[i] = ans[i + 1] - d1;
      used.erase(id);
      pq.pop();
    } else {
      ans[i] = ans[i + 1] - d2;
      used.erase(idx);
      idx = pre;
    }
  }

  for (int i = 1; i <= n; ++i)
    cout << ans[i] << '\n';
}
