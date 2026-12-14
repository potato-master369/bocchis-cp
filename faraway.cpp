#include <bits/stdc++.h>
using namespace std;

#define int long long

int cnt[200005];
int sum[200005];

signed main(void) {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int n, k;
  cin >> n >> k;
  vector<int> a(n);
  for (int i = 0; i < n; ++i)
    cin >> a[i];

  auto ok = [&](int x) -> bool {
    int pieces = 1, start = 0;
    int cost = 0;
    for (int i = 0; i < n; ++i) {
      int v = a[i];
      int add = cnt[v] * i - sum[v];
      if (cost + add > x) {
        for (int j = start; j < i; ++j)
          cnt[a[j]] = 0, sum[a[j]] = 0;
        ++pieces;
        if (pieces > k)
          return false;
        start = i;
        cost = 0;
        add = 0;
      }
      cost += add;
      cnt[v]++;
      sum[v] += i;
    }
    for (int j = start; j < n; ++j)
      cnt[a[j]] = 0, sum[a[j]] = 0;
    return pieces <= k;
  };

  int lo = 0, hi = n * n * n / 6 + 1;
  while (lo < hi) {
    int mid = lo + (hi - lo) / 2;
    if (ok(mid))
      hi = mid;
    else
      lo = mid + 1;
  }
  cout << lo << endl;
}
