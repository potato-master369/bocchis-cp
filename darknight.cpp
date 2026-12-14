#include <bits/stdc++.h>

using namespace std;

#define int long long

signed main(void) {
  int a, b, n; cin >> a >> b >> n;

  int g = __gcd(a, b);
  cout << n / (a / g) / b << '\n';
}
