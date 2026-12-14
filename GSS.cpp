#include <bits/stdc++.h>

using namespace std;
#define int long long
signed main() {
	int n;
	cin >> n;

	vector<int>  balls(n);
	for (int i = 0; i < n; ++i) {
		cin >> balls[i];
	}

	sort(balls.begin(), balls.end());

	int suma = 0;
	for (int i = 0; i < n; ++i) {
		suma += balls[i];
	}

	int sumb = 0;
	for (int i = n - 4; i >= 0; i -= 4) {
		sumb += balls[i];
	}

	cout << suma - sumb;
	return 0;
}
