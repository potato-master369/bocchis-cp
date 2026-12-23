#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int Q, K, op, arg;
  cin >> Q >> K;
  int numk = 0;
  unordered_map<int, int> freq;
  for (int _ = 0; _ < Q; ++_) {
    cin >> op;
    if (op == 1) {
      cin >> arg;
      if (freq[arg] == 0)
	      freq[arg] = 1;
      else {
              freq[arg]++;
      }
      if (freq[arg] == K)
	      numk++;
    }
    if (op == 2) {
      cin >> arg;
      if (freq[arg] == K)
	      numk--;
      freq[arg]--;
    }
    if (op == 3) {
      cout << numk << '\n';
    }
  }
}
