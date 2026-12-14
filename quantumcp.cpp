#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int N, Q, i; cin >> N >> Q;
  string S; cin >> S;
  char G;
  for (int _ = 0; _ <  Q; ++_) {
    cin >> G >> i;
    switch (G) {
	    case 'H':
		    if (S[i - 1] == '0')
			    S[i - 1] = '+';
		    else if (S[i - 1] == '+')
			    S[i - 1] = '0';
		    else if (S[i - 1] == '1')
			    S[i - 1] = '-';
		    else if (S[i - 1] == '-')
			    S[i - 1] = '1';
		    break;
	     case 'X':
		    if (S[i - 1] == '0')
			    S[i - 1] = '1';
		    else if (S[i - 1] == '1')
			    S[i - 2] = '0';
		    break;
             case 'Z':
		    if (S[i - 1] == '-')
			    S[i - 1] = '+';
		    else if (S[i - 1] == '+')
			    S[i - 1] = '-';
		    break;
    }
  }
  cout << S;
}
