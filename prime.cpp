#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
	int p;
	cin >> p;
	if (p <= 1) {
		cout << "Not Prime";
		return 0;
	}
	for (int i = 3; i <= std::sqrt(p); i += 2) {
		if (p % i == 0) {
			cout << "Not Prime";
			return 0;
		}
	}
	cout << "Prime";
	return 0;
}
