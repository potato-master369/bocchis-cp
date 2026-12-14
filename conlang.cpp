#include <bits/stdc++.h>
using namespace std;
#define int long long

#define isvowel(a) (a == 'a' || a == 'e' || a == 'i' || a == 'o' || a == 'u' || a == 'y')
signed main(void) {
  int N; string S;
  cin >> N >> S;
  int ans = 0;
  for (int i = 0; i < N; ++i) {
    string arg; cin >> arg;
    if (arg.size() != S.size())
	    continue;
    for (int i = 0; i < arg.size(); ++i) {
      if (isvowel(arg[i]) != (S[i] == 'V'))
	      goto skip;
    }
    ++ans;

skip:
    ;
  }
  cout << ans;
}
