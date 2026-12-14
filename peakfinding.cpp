#include <bits/stdc++.h>

using namespace std;

signed main(void) {
  int N, x, m = 0;
  cin >> N;
  for (int i = 0; i < N; ++i) {
    cin >> x;
    if (x > m)
	    m = x;
  }
  cout << m;
}
