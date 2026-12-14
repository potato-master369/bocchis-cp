#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N; cin >> N; 
  vector<int> A(N);
  for (int i = 0; i < N; ++i)
	  cin >> A[i];
  sort(A.begin(), A.end());
  cout << A[0];
}
