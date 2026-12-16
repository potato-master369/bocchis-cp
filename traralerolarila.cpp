#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int n; cin >> n;
  for (int i = 0; i < n; ++i) {
    string s; cin >> s;
    s.erase(remove(s.begin(), s.end(), '!'), s.end());
    cout << s << '\n';
  }
}
