#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int N, K; cin >> N >> K;
  vector<int> a(N);
  for (int i = 0; i < N; ++i)
	  cin >> a[i];
  sort(a.begin(), a.end());
  cout << a[K - 1];
}

