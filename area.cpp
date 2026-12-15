#include <bits/stdc++.h>
#include <ios>
using namespace std;
#define int long long
signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);
  int N, a, b, ans = 0; cin >> N;
  for (int i = 0; i < N; ++i) {
    cin >> a >> b;
    ans += a * b;
  }
  cout << ans;
}
