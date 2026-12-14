#include <bits/stdc++.h>

#define int long long
using namespace std;
signed main() {
	cin.tie(0);
	ios_base::sync_with_stdio(false);

	int n, k;
	cin >> n >> k;

	int series;
	for (int i = 0; i < n; ++i) {
		cin >> series;
		if (series >= k)
			cout << "YES\n";
		else
			cout << "NO\n";
	}
	return 0;
}
