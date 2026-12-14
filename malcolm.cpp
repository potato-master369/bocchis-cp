// COCI 2012/2013

#include <bits/stdc++.h>
#include <vector>
#define int long long
using namespace std;
int32_t main(void) {
  int N, K;
  cin >> N >> K;
  vector<int> l(N);
  for (int i = 0; i < N; ++i) {
     string s;
     cin >> s;
     l[i] = s.length();
  }

  array<int, 25> f = {0};
  int sum = 0;
  for (int i = 0; i < N; ++i) {
    if (i > K) {
      --f[l[i - K - 1]];
    }
    sum += f[l[i]];
    f[l[i]]++;
  }

  cout << sum;

}
