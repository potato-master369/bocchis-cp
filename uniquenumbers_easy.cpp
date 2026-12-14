#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int N; cin >> N;
  vector<int> a(N);
  for (int &x:a)
	  cin >> x;
  int ans = 0;
  sort(a.begin(), a.end());
  for (int i = 0; i < N - 1; ++i) {
    if (a[i] != a[i + 1])
	    ++ans;
  }
  cout << ans+1;
}
