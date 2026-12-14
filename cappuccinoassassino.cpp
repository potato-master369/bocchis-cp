#include <bits/stdc++.h>

using namespace std;
#define int long long 


const int MOD = 1000000007;

pair<int, int> fib(int k) {
    if (k == 0) {
        return {0, 1};
    }

    auto p = fib(k >> 1);
    int a = p.first;
    int b = p.second;
    int two_b_minus_a = (2 * b % MOD - a + MOD) % MOD;
    int c = (a * two_b_minus_a) % MOD;

    int d = ((a * a) % MOD + (b * b) % MOD) % MOD;

    if (k & 1) {
        return {d, (c + d) % MOD};
    } else {
        return {c, d};
    }
}

signed main(void) {
  int k;
  cin >> k;
  cout << fib(k+1).first;
}
