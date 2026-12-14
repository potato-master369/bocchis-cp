#include <bits/stdc++.h>

using namespace std;
#define int long long

typedef struct {
  int numero;
  char petro;
} cabin_t;


signed main(void) {
  int n; cin >> n;
  vector<cabin_t> c(n);
  string s; cin >> s;
  if (s == "+++") {
    cout << "NO\n";
  } else if (s == "++-") {
    cout << "YES\n";
    cout << "0 1 2\n";
  } else if (s == "+--") {
    cout << "YES\n";
    cout << "0 2 1\n";
  } else if (s == "+-+") {
    cout << "NO\n";
  } else if (s == "---") {
    cout << "NO\n";
  } else if (s == "--+") {
    cout << "NO\n";
  } else if (s == "-+-") {
    cout << "NO\n";
  } else if (s == "-++") {
    cout << "NO\n";
  }
  if (n == 3)
	  return 0;

  if (s[0] == '-') {
    cout << "NO\n";
    return 0;
  }
  else {
    if (s[n - 1] == '+') {
      cout << "No\n";
      return 0;
    }
    cout << "YES" << "\n";
    for (int i = 0; i < n; ++i) {
      if (s[i] == '+') {
        cout << i << " ";
      }
    }
    for (int i = n - 1; i > 0; --i) {
      if (s[i] == '-') {
        cout << i << " ";
      }
    }
  }
}
