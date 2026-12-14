#include <bits/stdc++.h>
using namespace std;
#define int long long

int nthPrimeSieve(int n) {
  const int MAX_LIMIT = 1300000;
  std::vector<bool> is_prime(MAX_LIMIT + 1, true);
  is_prime[0] = is_prime[1] = false;

  int count = 0;
  for (int p = 2; p <= MAX_LIMIT; ++p) {
    if (is_prime[p]) {
      count++;
      if (count == n)
        return p;

      for (long long i = 1LL * p * p; i <= MAX_LIMIT; i += p) {
        is_prime[i] = false;
      }
    }
  }
  return -1;
}

signed main(void) {
  int n; cin >> n; cout << nthPrimeSieve(n);
}
