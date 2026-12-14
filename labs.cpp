#include <bits/stdc++.h>

using namespace std;
#define int long long
signed main(void) {
  int q, op, arg; cin >> q;
  string sarg;
  unordered_map<string, int> lab;
  unordered_map<int, int> cnt;
  for (int i = 0; i < q; ++i) {
    cin >> op;
    if (op == 1) {
      cin >> sarg >> arg;
      if (!lab.count(sarg)) {
        lab[sarg] = arg;
	cnt[arg]++;
	continue;
      }
      cnt[lab[sarg]]--;
      cnt[arg]++;
      lab[sarg] = arg;
    } else {
      cin >> arg;
      cout << cnt[arg] << '\n';
    }
  }
}
