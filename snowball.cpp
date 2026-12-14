#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N, D; cin >> N >> D;
  vector<int> s(N);
  for (int i = 0; i < N; ++i)
	  cin >> s[i];
  sort(s.begin(), s.end(), greater<int>());
  s[0] += D;
  for (int i = 0; i < N; ++i) {
    s[i] *= s[i];
  }
  cout << accumulate(s.begin(), s.end(), 0LL);
}
