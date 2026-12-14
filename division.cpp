#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int X;
  cin >> X;
  if (1900 <= X)
	  cout << "Division 1\n";
  else if (1600 <= X)
	  cout << "Division 2\n";
  else if (1400 <= X)
	  cout << "Division 3\n";
  else
	  cout << "Division 4\n";
}
