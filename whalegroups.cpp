#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(void) {
  string N; cin >> N;
  int ans = 0; vector<string> ansv;
  for (int i = 0; N[i] != '\0'; ++i) {
    if (N[i] != '0') {
      ansv.push_back(string(N.size() - i, '0'));
      ansv[ans][0] = N[i];
      ++ans;
    }
  }
  cout << ans << endl;
  for (int i = 0; i < ans; ++i) {
    cout << ansv[i] << " ";
  }
  cout << "\n";
}
