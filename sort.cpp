#include <bits/stdc++.h>

using namespace std;

#define int long long

signed main(void) {
  int n;
  cin >> n;
  vector<string> a(n);
  for (int i = 0; i < n; ++i)
	  cin >> a[i];
  sort(a.begin(), a.end(), [](const string& a, const string& b) {
        if (a.size() != b.size()) return a.size() < b.size();
        return a < b;
    });
  for (int i = 0; i < n; ++i)
	  cout << a[i] << " ";
}
