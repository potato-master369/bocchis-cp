#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
  int Q;
  cin >> Q;
  queue<int> a, b;
  for (int i = 0; i < Q; ++i) {
    int op;
    cin >> op;
    switch (op) {
    case 1:
      char X;
      int L;
      cin >> X >> L;
      if (X == 'A') {
        a.push(L);
      } else if (X == 'B') {
        b.push(L);
      }
      break;
    case 2:
      int T;
      cin >> T;
      for (int j = 0; j < T; ++j) {
	if (a.size() == 0 && b.size() == 0)
		break;
	if (a.size() == 0) {
		b.pop(); continue;
	} else if (b.size() == 0) {
		a.pop(); continue;
	}
	if (a.front() < b.front()) {
          a.pop();
	} else if (b.front() < a.front()) {
	  b.pop();
	} else
		a.pop();
      }
      cout << ((a.size() == 0) ? -1 : a.front()) << " " << ((b.size() == 0) ? -1 : b.front()) << "\n";
      break;
    }
  }
}
