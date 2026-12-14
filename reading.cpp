#include <bits/stdc++.h>
#include <cstdint>
using namespace std;
#define int unsigned long long
int32_t main(void) {
  cin.tie(NULL);
  ios_base::sync_with_stdio(false);
  int N, K;
  cin >> N >> K;
  int sum = 0;
  for (int i = 0; i < N; ++i) {
    int W, P;
    cin >> W >> P;
    if (W <= (K - 1) / P) {
      ++sum;
    }
  }
  cout << sum;
}
