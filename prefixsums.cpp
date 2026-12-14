#include <bits/stdc++.h>

using namespace std;

#define int long long

signed main() {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int n, q;
	cin >> n >> q;
	vector<int> arr(n+1);
	vector<int> pre(n+1);
	pre[0] = 0;
	for (int i = 1; i <= n; ++i) {
		cin >> arr[i];
		pre[i] = pre[i - 1] + arr[i];
	}
	int l, r;
	while (q--) {
		cin >> l >> r;
		cout << pre[r] - pre[l-1] << ' ';
	}
}
