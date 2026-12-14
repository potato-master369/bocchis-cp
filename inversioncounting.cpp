#include <bits/stdc++.h>
using namespace std;

#define int long long

int ci(vector<int>& a, int left, int right) {
  if (right - left <= 1)
    return 0;

  int middle = left + (right - left) / 2;
  int ans = ci(a, left, middle)
            + ci(a, middle, right);

  vector<int> temp(right - left);
  int i = left, j = middle, k = 0;

  while (i < middle && j < right) {
    if (a[i] <= a[j]) {
      temp[k++] = a[i++];
    } else {
      temp[k++] = a[j++];
      ans += middle - i;
    }
  }

  while (i < middle)
    temp[k++] = a[i++];

  while (j < right)
    temp[k++] = a[j++];

  for (int t = 0; t < k; ++t)
    a[left + t] = temp[t];

  return ans;
}

signed main(void) {
  int n;
  cin >> n;

  vector<int> a(n);
  for (int i = 0; i < n; ++i)
    cin >> a[i];

  cout << ci(a, 0, n) << '\n';
  return 0;
}
