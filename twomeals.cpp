#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(void) {
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  int N;
  cin >> N;

  vector<int> t(N);
  for (int i = 0; i < N; ++i)
    cin >> t[i];

  vector<int> pre(N + 1, 0);
  for (int i = 1; i <= N; ++i)
    pre[i] = pre[i - 1] + t[i - 1];

  vector<int> best_left(N, 0);
  int min_pre = 0;
  for (int i = 0; i < N; ++i) {
    int asfoijasfhaf = pre[i + 1] - min_pre;
    best_left[i] = max((i > 0 ? best_left[i - 1] : 0LL), asfoijasfhaf);
    min_pre = min(min_pre, pre[i + 1]);
  }

  vector<int> suf(N + 1, 0);
  for (int i = N - 1; i >= 0; --i)
    suf[i] = suf[i + 1] + t[i];

  vector<int> best_right(N, 0);
  int min_suf = 0;
  for (int i = N - 1; i >= 0; --i) {
    int idkwhattocallthis = suf[i] - min_suf;
    best_right[i] =
        max((i + 1 < N ? best_right[i + 1] : 0LL), idkwhattocallthis);
    min_suf = min(min_suf, suf[i]);
  }

  int ans = best_left[N - 1];
  for (int i = 0; i < N - 1; ++i) {
    ans = max(ans, best_left[i] + best_right[i + 1]);
  }

  cout << ans << '\n';
  return 0;
}
