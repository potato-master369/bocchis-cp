#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(void) {
  ios_base::sync_with_stdio(false);
  cin.tie(NULL);

  int N, K;
  if (!(cin >> N >> K))
    return 0;

  vector<int> A(N);
  for (int i = 0; i < N; ++i) {
    cin >> A[i];
  }

  if (K == 0) {
    cout << -1 << "\n";
    return 0;
  }
  if (K == N) {
    cout << 1 << "\n";
    return 0;
  }

  sort(A.begin(), A.end());

  auto can = [&](int L) -> bool {
    vector<int> B;
    B.reserve(K);

    int asfoiihjaskfhas = 0;
    int bYYYYyou = 0;

    for (int i = 0; i < N; ++i) {
      while (asfoiihjaskfhas < (int)B.size() && A[i] - B[asfoiihjaskfhas] >= L) {
        bYYYYyou -= B[asfoiihjaskfhas];
        asfoiihjaskfhas++;
      }

      int active_count = (int)B.size() - asfoiihjaskfhas;
      int c = 0;

      for (int j = asfoiihjaskfhas; j < (int)B.size(); ++j) {
        c += L - abs(A[i] - B[j]);
      }

      if (c < L) {
        if ((int)B.size() == K) {
          return false;
        }
        int new_B = A[i] + c;
        B.push_back(new_B);
      }
    }
    return true;
  };

  int low = 1, high = 2000000000LL;
  int ans = -1;

  while (low <= high) {
    int mid = low + (high - low) / 2;
    if (can(mid)) {
      ans = mid;
      high = mid - 1;
    } else {
      low = mid + 1;
    }
  }

  cout << ans << "\n";
  return 0;
}
