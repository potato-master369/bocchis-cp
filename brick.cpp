#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main() {
	int N;
       	cin >> N;
	vector<int> A(N);
	vector<int> stk;
	for (int i = 0; i < N; ++i) {
		cin >> A[i];
	}

	for (int X = 0; X < A.size(); ++X) {
		int realX = A[X];
		while (!stk.empty() && stk.back() <= realX) {
			stk.pop_back();
		}
		stk.push_back(realX);
	}
	for (int i = stk.size() - 1; i >= 0; --i) {
		cout << stk[i] << "\n";
	}
	return 0;
}
