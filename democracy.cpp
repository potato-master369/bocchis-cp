#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  vector<int> votes(3);
  int N, y; cin >> N;
  for (int i = 0; i < N; ++i) {
    cin >> y;
    votes[y - 5]++;
  }
  cout << distance(votes.begin(), minmax_element(votes.begin(), votes.end()).second) + 5;
}
