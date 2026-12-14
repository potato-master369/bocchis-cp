#include <bits/stdc++.h>

#define int long long
using namespace std;

signed main(void) {
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);

	int s, t;
	cin >> s >> t;

	for (int i = 0; i < t - 1; ++i) {
		if (s == 1) {
			cout << -1;
			goto end;
		}
		if (s % 2 == 1) {
			s = 3*s + 1;
		}
		else {
			s = s / 2;
		}
	}
	cout << s;
end:
	;
}
