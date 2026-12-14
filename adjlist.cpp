#include <bits/stdc++.h>

#define int long long
using namespace std;

signed main(void) {
	int n, e; cin >> n >> e;

	vector<vector<int>> matr(n);

	for (int i = 0; i < e; ++i) {
		int a, b;
		cin >> a >> b;

		matr[a - 1].push_back(b);
		matr[b - 1].push_back(a);
	}

	for (int i = 0; i < n; ++i) {
		for (int j = 0; j < matr[i].size(); ++j) {
			cout << matr[i][j] << " ";
		}
		cout << "\n";
	}
}
