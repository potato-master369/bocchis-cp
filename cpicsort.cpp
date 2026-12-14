#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(void) {
  int n; cin >> n;
  vector<int> a(n);
  for (int& value: a) {
    cin >> value;
  }
  sort(a.begin(), a.end());
  for (int i = 0; i < n; ++i)
	  cout << a[i] << " ";
  cout << '\n';
  sort(a.begin(), a.end(), greater<int>());
  for (int i = 0; i < n; ++i)
	  cout << a[i] << " ";
}
