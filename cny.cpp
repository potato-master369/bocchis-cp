#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n, m; cin >> n >> m;
  vector<int> a(n);
  for (int i = 0; i < n; ++i)
	  cin >> a[i];
  sort(a.begin(), a.end());
  if (accumulate(a.begin(), a.begin() + m, 0LL) % 2 == 0) {
    cout << accumulate(a.begin(), a.end() + m, 0LL);
  }
  else {
    for (int i = m; i < n; ++i) {
      if ((a[i] % 2) != (a[m - 1] % 2)) {
        cout << a[i] + accumulate(a.begin(), a.end() + m - 1, 0LL);
	return 0;
      }
    }
    for (int i = m - 1; i >= 0; --i) {
      if ((a[i] % 2) != (a[m - 1] % 2)) {
        for (int j = m; j < n; ++i) {
          if ((a[j] % 2) != (a[i] % 2)) {
            cout << accumulate(a.begin(), a.begin() + m, 0LL) - a[i] + a[j];
	    return 0;
	  }
	}
      }
    }
  }
}
