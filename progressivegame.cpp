#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int N; cin >> N;

  vector<int> d(N);
  for (int i = 0; i < N; ++i)
	  cin >> d[i];
  vector<int> b(N);
  int mx = d[0];
  for (int i = 1; i < N; ++i) {
	  b[i] = max(b[i - 1], (mx - d[i]+1)/2);
	  mx = max(mx, d[i]);
  }
  for (int i = 0; i < N; ++i) {
    cout << b[i] << " ";
  }
  cout << "\n";
}
