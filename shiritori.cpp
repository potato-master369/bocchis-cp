#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N; string s, prev;cin >> N;
  for (int i = 0; i < N; ++i) {
     cin >> s;
     if (i != 0) {
       if (s[0] != prev.back()) {
         cout << "No\n";
	 return 0;
       }
     }
     prev = s;
  }
  cout << "Yes\n";
  return 0;
}
