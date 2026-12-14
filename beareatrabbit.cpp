#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int n;
  cin >> n;
  int prev2 = 0;
  int prev1 = 0;
  for (int i = 0; i < n; ++i) {
    int x;
    cin >> x;
    int c = max(prev1, prev2 + x);
    prev2 = prev1;
    prev1 = c;
  }
  
  cout << prev1 << "\n";
  return 0;
}
