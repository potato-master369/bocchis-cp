#include <bits/stdc++.h>
using namespace std;
#define int long long

static inline bool ispal(vector<int> *b) {
  for (int i = 0; i < (*b).size() / 2; ++i)
    if ((*b)[i] != (*b)[(*b).size() - i - 1])
      return false;
  return true;
}

signed main(void) {
  int n;
  cin >> n;
  vector<int> a(n);
  for (int i = 0; i < n; ++i)
    cin >> a[i];
  if (ispal(&a)) {
    for (int i = 0; i < n; ++i)
      cout << a[i] << " ";
  } else {
    cout << "-1";
  }
}
