#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int N;
  cin >> N;
  vector<int> h(N);
  for (int &x : h)
    cin >> x;
  for (int i = N - 1; i >= 0; --i) {
    set<long long> valid_Ha;

    long long minf = h[0];
    int mini = 0;

    for (int c = 1; c < N; ++c) {
      if (h[c] > minf) {
        auto it = valid_Ha.upper_bound(h[c]);
        if (it != valid_Ha.end()) {
          cout << "seven years of misfortune\n";
          return 0;
        }
      }

      if (h[c] < minf) {
        for (int k = mini; k < c; ++k) {
          valid_Ha.insert(h[k]);
        }
        minf = h[c];
        mini = c;
      }
    }
  }
  cout << "safe and sound\n";
}
