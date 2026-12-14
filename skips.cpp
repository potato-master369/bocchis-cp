//     __________________
//    /                 /
//   /                 /
//  /                 /
// /_________________/

#include <bits/stdc++.h>
#include <numeric>

using namespace std;
#define int long long

signed main(void) {
  int N, D; cin >> N >> D;
  vector<int> odd(N);
  vector<int> even(N);
  for (int i = 0; i < N; ++i) {
    if (i % 2 == 0)
	    cin >> even[i / 2];
    else
	    cin >> odd[i / 2];
  }
  if (accumulate(odd.begin(), odd.end(), 0) > accumulate(even.begin(), even.end(), 0)) {
    int fuel = odd[0], i = 0;
    while (fuel) {
      ++i;
      if (i < odd.size()) {
        fuel += odd[i];
      }
    --fuel;
    }
    cout << i + 1;
  } else {
    int fuel = even[0], i = 0;
    while (fuel) {
      ++i;
      if (i < even.size()) {
        fuel += even[i];
      }
      --fuel;
    }
    cout << i + 1;
  }
}
