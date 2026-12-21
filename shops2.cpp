#include <bits/stdc++.h>
#include <queue>
using namespace std;
#define int long long

signed main(void) {
  int n, m, k;
  cin >> n >> m >> k;
  vector<int> e(n);
  for (auto &x : e)
    cin >> x;
  auto can = [&](int c) {
    int x = 0, cnt = 0;
    priority_queue<int, vector<int>, greater<int>> min;
    for (int i = 0; i < n; ++i) {
      if (min.size() < k) {
        min.push(e[i]);
        cnt += e[i];
      } else if (e[i] > min.top()) {
        cnt -= min.top();
        min.pop();
        min.push(e[i]);
        cnt += e[i];
      }
      if (min.size() == k && cnt >= c) {
        x++;
        if (x >= m)
          return true;
        while (!min.empty())
          min.pop();
        cnt = 0;
      }
    }
    return x >= m;
  };
  int lo = 0, hi = 1e18, ans = 0;
  while (lo <= hi) {
    int mid = lo + (hi - lo) / 2;
    if (can(mid)) {
	    ans = mid;
	    lo = mid + 1;
    } else
	    hi = mid - 1;
  }
  cout << ans;
}
