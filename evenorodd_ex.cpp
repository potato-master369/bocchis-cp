#include <bits/stdc++.h>
using namespace std;

signed main(void) {
  int N, x; cin >> N;
  int anse = 0, anso = 0;
  for (int i = 0; i < N; ++i) {
    cin >> x;
    if (x % 2 == 0)
	    anse++;
    else
	    anso++;
  }
  cout << anso << " " << anse;
}
