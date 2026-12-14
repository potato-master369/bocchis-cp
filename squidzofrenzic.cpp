#include <bits/stdc++.h>

#define int long long
using namespace std;
signed main(void) {
	int n, m;
	cin >> n >> m;

	int B[m];
	for (int i = 0; i < n; ++i) {
		cin >> B[i];
	}

	int l = 0;
	int r = 1e9;
	while (r > l) {
		int M =(l + r)/2;
		int cur = 0;
		for (int i = 0; i < m; ++i) {
			int amt = 0;
			while (cur < n) {
				amt += B[cur];
				if (amt > M)
					break;
				cur++;
			}
		}
		if (cur == n)
			r = M;
		else l = M + 1;
	}
	cout << l;
}
