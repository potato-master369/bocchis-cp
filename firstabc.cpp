#include <bits/stdc++.h>

using namespace std;

#define int long long

signed main(void) {
  int n, ans = 0; 
  string s; 
  cin >> n >> s;

  enum { A = 1 << 0, B = 1 << 1, C = 1 << 2 };
  
  int f = 0; 

  for (; ans < n; ++ans) {
    if (s[ans] == 'A') f |= A;
    if (s[ans] == 'B') f |= B;
    if (s[ans] == 'C') f |= C;

    if (f == (A | B | C)) {
      ++ans;
      break;
    }
  }
  cout << ans << "\n";
}

