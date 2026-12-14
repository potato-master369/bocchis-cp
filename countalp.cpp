#include <bits/stdc++.h>
using namespace std;

int main(void) {
  int N;
  cin >> N;
  vector<int> f(26);
  string a;
  cin >> a;
  for (int i = 0; i < N; ++i)
	  ++f[a[i] - 'a'];
  for (int i = 0; i < 26; ++i)
	  cout << (char)('a' + i) << " " << f[i] << "\n";
  return 0;
}
