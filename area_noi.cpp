#include <bits/stdc++.h>

using namespace std;

signed main(void) {
  int N; cin >> N;
  vector<int64_t> XXXXXXs(N);
  for (int i = 0; i < N; ++i) {
    int h, v;
    cin >> h >> v;
    XXXXXXs[i] = h * v;
  }
  cout << *max_element(XXXXXXs.begin(), XXXXXXs.end());

} 
