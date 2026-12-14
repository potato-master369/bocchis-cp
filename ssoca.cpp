#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  int N, Q;
  if (!(cin >> N >> Q))
    return 0;

  vector<int> a(N);
  for (int &value : a) {
    cin >> value;
  }

  vector<int> pre(N + 1, 0);
  for (int i = 0; i < N; ++i) {
    pre[i + 1] = pre[i] + a[i];
  }

  auto get_prefix = [&](int k) {
    int full_cycles = k / N;
    int remainder = k % N;
    return full_cycles * pre[N] + pre[remainder];
  };

  for (int i = 0; i < Q; ++i) {
    int l, r;
    cin >> l >> r;
    cout << get_prefix(r + 1) - get_prefix(l) << '\n';
  }

  return 0;
}
