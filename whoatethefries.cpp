#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int a, b; cin >> a >> b;
  if (a == b) {
    cout << "-1\n";
    return 0;
  }
  cout << 6 - a- b;
}
