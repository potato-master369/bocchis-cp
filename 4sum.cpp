#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int a, b, c, d;
  cin >> a >> b >> c >> d;
  vector<int> A(a), B(b), C(c), D(d);
  for (int &x : A)
    cin >> x;
  for (int &x : B)
    cin >> x;
  for (int &x : C)
    cin >> x;
  for (int &x : D)
    cin >> x;
  map<int, pair<int, int>> ab_sums;

  for (int x : A) {
    for (int y : B) {
      ab_sums[x + y] = {x, y};
    }
  }

  for (int z : C) {
    for (int w : D) {
      int target = -(z + w);

      if (ab_sums.count(target)) {
        int x = ab_sums[target].first;
        int y = ab_sums[target].second;

        cout << x << " " << y << " " << z << " " << w << "\n";
        return 0;
      }
    }
  }

  return 0;
}
