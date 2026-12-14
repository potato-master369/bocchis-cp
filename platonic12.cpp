#include <iostream>
using namespace std;

int main() {
  ios::sync_with_stdio(false);
  cin.tie(nullptr);

  int N;
  cin >> N;

  long long ans = 0;
  int previous = -1;
  long long runningtotal = 0;

  for (int i = 0; i < N; ++i) {
    int val;
    cin >> val;
    if (val == previous) {
      ++runningtotal;
    } else {
      ans += runningtotal * (runningtotal + 1) / 2;
      previous = val;
      runningtotal = 1;
    }
  }
  ans += runningtotal * (runningtotal + 1) / 2;

  cout << ans << '\n';
  return 0;
}
