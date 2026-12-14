#include <bits/stdc++.h>
#include <numeric>
using namespace std;
#define int long long

signed main(void) {
  int N; cin >> N;
  vector<int> a(N);
  for (int& x : a)
	  cin >> x;
  sort(a.begin(), a.end(), greater<int>());
  cout << accumulate(a.begin(), a.begin() + 2, 0LL);

}
