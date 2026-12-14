#include <bits/stdc++.h>

#define int long long
using namespace std;

int32_t main(void) {
  int N, K;
  cin >> N >> K;
  vector<int> a(N);
  for (int i = 0; i < N; ++i) {
    cin >> a[i];
  }

  // remove negative
  a.erase(remove_if(a.begin(), a.end(), [](int x) { return x < 0; }), a.end());
  int rem = a.size() % K;
  // remove the too low that dont fit multiples of K
  sort(a.begin(), a.end());
  int sum = 0;
  for (int i = rem; i < a.size() - rem; i += K) {
    sum += a[i];
  }
  cout << sum;
}
