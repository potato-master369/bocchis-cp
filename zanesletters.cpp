#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N, K; cin >> N >> K;
  map<vector<int>, int> f;
  for (int i = 0; i < N; ++i) {
    vector<int> a(K);
    for (auto& x: a)
	    cin >> x;
    sort(a.begin(), a.end());
    f[a]++;
  }
  auto x = max_element(f.begin(), f.end(), [](const auto &a, const auto &b) { return a.second < b.second;});
  cout << x->second;
}
