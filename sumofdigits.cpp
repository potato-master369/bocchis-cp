#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  string S; int ans = 0;
  cin >> S;
  for (int i = 0; S[i] != '\0'; ++i) {
    ans += (S[i] - '0');
  }
  cout << ans;
}
