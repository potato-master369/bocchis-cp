#include <bits/stdc++.h>
using namespace std;

int main(void) {
  ios::sync_with_stdio(false);
  cin.tie(NULL);

  int n;
  cin >> n;

  vector<long long> h(n);

  for (int i = 0; i < n; ++i)
    cin >> h[i];

  sort(h.begin(), h.end());

  for (int i = 1; i < n; ++i) {
    long long required = (i == 1 ? 1 : 2);

    if (h[i] - h[i - 1] < required) {
      cout << "NO\n";
      return 0;
    }
  }

  cout << "YES\n";
  return 0;
}

