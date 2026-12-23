#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int n; cin >> n;
  string s;
  for (int _ = 0; _ < n; ++_) {
    cin >> s;
    if (s == "name")
	    cout << "WaveWay";
    else
	    cout << s;
    cout << " ";
  }
}
