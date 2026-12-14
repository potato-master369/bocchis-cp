#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(void) {
  int x, y; cin >> x >> y;
  if (x - y == 1) {
    cout << "top silver\n";
  } else if (y < x) {
    cout << "womp womp\n";
  } else {
    cout << "lucky\n";
  }
}
