#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void){ 
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int N, Q, i; cin >> N >> Q;
  vector<int> a(N);
  for (int x = 0; x < N; ++x) {
    cin >> a[x];
  }
  for (int _ = 0; _ < Q; ++_) {
    cin >> i;
    cout << a[i - 1] << " ";
  }
  cout << '\n';
}
