#include <bits/stdc++.h>
using namespace std;
#define int long long

static inline bool isprime(int x) {
  for (int i = 2; i < x / 2; ++i) {
    if (x % i == 0)
	    return false;
  }
  return true;
}

signed main(void) {
  int n;
  cin >> n;
  for (int i = 0; i <n; ++i) {
    int x; cin >> x;
    if (isprime(x))
	    cout << "1 ";
    else
	    cout << "0 ";
  }
}
