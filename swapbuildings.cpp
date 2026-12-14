#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
  ios_base::sync_with_stdio(false);
  cin.tie(nullptr);

  int n;
  cin >> n;

  unordered_map<int, int> freq;

  for (int i = 0; i < n; ++i) {
    int x;
    cin >> x;
    freq[x]++;
  }

  int ans = n * (n - 1) / 2;

  for (auto &[x, c] : freq) {
    ans -= c * (c - 1) / 2;
  }

  cout << ans;
}
