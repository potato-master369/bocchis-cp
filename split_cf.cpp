#include <bits/stdc++.h>
using namespace std;
#define int long long
// W sepcourse for sliding window
signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int t;
  cin >> t;
  while (t--) {
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    unordered_map<int, int> total;

    for (int i = 0; i < n; ++i) {
      cin >> a[i];
      total[a[i]]++;
    }

    bool possible = true;
    unordered_map<int, int> limit;
    for (auto &[val, count] : total) {
      // cout << count  << '\n';
      if (count % k != 0) {
        possible = false;
        break;
      }
      limit[val] = count / k;
    }

    // dpinjfkashkjfhajkhfkajfhkasjkajfh
    if (!possible) {
      cout << 0 << '\n';
      continue;
    }

    unordered_map<int, int> window;
    int ans = 0;
    int left = 0;

    for (int right = 0; right < n; ++right) {
      int val = a[right];
      window[val]++;
      // cout << left << ' ' << right << '\n';

      while (window[val] > limit[val]) {
        window[a[left]]--;
        left++;
      }

      ans += (right - left + 1);
    }

    cout << ans << '\n';
  }

  return 0;
}
