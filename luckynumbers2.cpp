#include <bits/stdc++.h>

using namespace std;

#define int long long

int32_t main(void) {
  int T;
  cin >> T;
  int nutsack;
  for (int i = 0; i < T; ++i){
    cin >> nutsack;
    bool balls = false;
    for (int j = 0; j * 7 <= nutsack; ++j) {
      if ((nutsack - (j * 7)) % 4 == 0) {
        balls = true;
	break;
      }
    }
    if (balls)
      cout << "Lucky\n";
    else
      cout << "Unlucky\n";
  }
}
