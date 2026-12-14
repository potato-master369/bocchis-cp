#include <bits/stdc++.h>
#define int long long
using namespace std;

static inline double slope(double x1, double y1, double x2, double y2) {
  return (y2 - y1) / (x2 - x1);
}
signed main(void) {
  int N; cin >> N;
  vector<int> x(N), y(N);
  for (int i = 0; i < N; ++i) {
    cin >> x[i] >> y[i];
  }
  int ans = 0;
  for (int i = 0; i < N; ++i) {
    for (int j = i + 1; j < N; ++j) {
      if (slope(x[i], y[i], x[j], y[j]) <= 1 && slope(x[i], y[i], x[j], y[j]) >= -1) {
        ++ans;
      }
    }
  }
  cout << ans << endl;
}
