#include <iostream>
using namespace std;
int main() {
  int n, x, y, ans;
  cin >> n >> x >> y;
  x--;
  y = 2 * n - y;
  ans = -1;
  for (int i = 0; i < 2 * n; i++) {
    if (x == y || x + y == 2 * n - 1) {
      ans = i;
      break;
    } else {
      ++x;
      y += 2;
      x %= (2 * n);
      y %= (2 * n);
    }
  }
  cout << ans;
}
