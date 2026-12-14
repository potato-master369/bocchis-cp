#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(void) {
  int n, s;
  cin >> n >> s;
  vector<int> XXXXXXs(n);
  for (int i = 0; i < n; ++i)
	  cin >> XXXXXXs[i];
  vector<int> positions, intervals;
  int ans = 0;
  for (int i = 0; i < n; ++i) {
    int car = XXXXXXs[i];
    if (car == 1)
	    positions.push_back(i + 1);
  }
  int m = positions.size();
  if (positions.size() == 0) {
    cout << 0; return 0;
  }
  for (int i = 0; i < positions.size() - 1; ++i) {
    intervals.push_back(positions[i + 1] - positions[i]);
  }
  sort(intervals.begin(), intervals.end());
  int merge = 0;
  for (int i = 0; i < max(0LL, min(m - s, m - 1)); ++i) {
    merge += intervals[i] - 1;
  }
  ans = merge + positions.size();
  cout << ans;
}
