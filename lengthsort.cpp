#include <bits/stdc++.h>

using namespace std;

signed main(void) {
  int N;
  cin >> N;
  vector<string> f(N);
  for (int i = 0; i < N; ++i)
	  cin >> f[i];
  stable_sort(f.begin(), f.end(), [](const string& a, const string& b) {
    return a.size() > b.size();
  });
  for (int i = 0; i < N; ++i)
	  cout << f[i] << "\n";
  return 0;
}
