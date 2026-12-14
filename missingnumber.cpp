#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int N; cin >> N;
  vector<int> A(N - 1);
  vector<int> B(N);
  for (int i = 0; i < N; ++i)
	  B[i] = i + 1;
  for (int i = 0; i < N - 1; ++i)
	  cin >> A[i];
  if (N == 2) {
    if (A[0] == 2)
	    cout << 1;
    else
	    cout << 2;
    return 0;
  }
  sort(A.begin(), A.end());
  for (int i = 0; i < N - 1; ++i) {
    if (A[i] != B[i]) {
      cout << B[i] << endl;
      return 0;
    }
  }
  cout << B[N - 1];
  return 0;
}
