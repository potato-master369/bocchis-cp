#include <bits/stdc++.h>

using namespace std;
#define int long long


signed main(void) {
  int N; cin >> N;
  vector<int> slaves(N);
  for (int i = 2; i <= N; ++i) {
	  int X;
	  cin >> X;
	  slaves[X-1]++;
  }
  for (int i = 0; i < N; ++i) {
    cout << slaves[i] << "\n";
  }
}
