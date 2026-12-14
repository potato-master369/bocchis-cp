#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main(void) {
  int N; cin >> N;
  vector<pair<int, int>> parallelograms(N);
  for (int i = 0; i < N; ++i)
	  cin >> parallelograms[i].second;
  for (int i = 0; i < N; ++i)
	  cin >> parallelograms[i].first;
  sort(parallelograms.begin(), parallelograms.end(), greater<pair<int, int>>());
  for (int i = 1; i < N; ++i) {
    if (parallelograms[i].first < parallelograms[0].first) {
      parallelograms[0].second += parallelograms[i].second;
    }
  }
  cout <<parallelograms[0].second;
}
