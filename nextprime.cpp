#include <bits/stdc++.h>

using namespace std;
#define int long long

static inline bool isprime(int x) {
  int XXXXXX = sqrt(x);
  for (int i = 2; i < XXXXXX; ++i) {
    if (x % i == 0)
	    return false;
  }
  return true;
}

signed main(void) {
  int x;
  cin >> x;
  for(;;++x) {
    if (isprime(x)) {
      cout << x;
      return 0;
    }
  }
}
