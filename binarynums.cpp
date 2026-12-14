// binarynums
//
// Given a number N (1 <= N <= 20) print out all binary strings of length N in
// increasing (lexicographical) order. A binary string consists only of the
// characters 0 and 1. Leading zeros are kept, so every string has exactly N
// characters.
//
// Input:
//   * A number N
//
// Output:
//   * Print 2^N lines. Each line contains one binary string of length N

#include <bits/stdc++.h>
#define int long long
using namespace std;

void print_binary(unsigned int num, int n) {
    char buf[65];
    buf[n] = '\0';
    for (int i = n - 1; i >= 0; --i) {
        buf[i] = (num & 1) ? '1' : '0';
        num >>= 1;
    }
    std::printf("%s\n", buf);
}


signed main(void) {
  int N;
  cin >> N;
  int x = pow(2, N);
  for (int i = 0; i < x; ++i) {
    print_binary(i, N);
  }
  return 0;
}
