#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  ios_base::sync_with_stdio(0);
  cin.tie(0);
  cout.tie(0);
  int N;
  cin >> N;
  vector<int> vec(N);
  for (int i = 0; i < N; ++i)
    cin >> vec[i];

  int best = LLONG_MAX;
  for (int i = 0; i < (1LL << N); i++) {
    int ans = LLONG_MAX;
    int curans = LLONG_MAX;
    int prev = LLONG_MAX;
    for (int j = 0; j < N; j++) {
      int cur = i & (1LL << j);
      if (cur)
        cur = 1;
      else
        cur = 0;

      if (prev == LLONG_MAX) {
        prev = cur;
        curans = vec[j];
      } // xong rui continue

      else {
        if (prev == cur) {
          // if (curans == LLONG_MAX) curans = vec[j];
          curans |= vec[j];
        }

        else {
          if (ans == LLONG_MAX) {
            ans = curans;
          }

          else {
            ans ^= curans;
          }

          curans = vec[j];
        }

        prev = cur;
      }
    }

    if (ans != LLONG_MAX)
      ans ^= curans;
    else
      ans = curans;

    best = min(best, ans);
  }

  cout << best;
}
