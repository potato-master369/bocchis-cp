#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
	multiset<int> pp;
	int N;
	cin >> N;
	for (int i = 0; i < N; ++i) {
		int op;
		int x;
		cin >> op;
		//cout<< "Debug: op: " << op;
		cin >> x;
		
		switch(op) {
			case 1:
				pp.insert(x);
				break;
			case 2:
				pp.erase(pp.find(x));
				break;
			case 3: {
				auto it = pp.lower_bound(x);
				if (it == pp.end()) {
					cout << "-1\n";
				}
				else {
					cout << *it << "\n";
				}}
				break;
			default:
				return 67;
		}
	}
}

