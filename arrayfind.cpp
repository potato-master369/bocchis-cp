#include <bits/stdc++.h>

using namespace std;
#define int long long
signed main(void) {
	int L;
	cin >> L;
	vector<int> astoflo(L);
	for (int i = 0; i < L; ++i) {
		cin >> astoflo[i];
	}
	int Q;
	cin >> Q;
	sort(astoflo.begin(), astoflo.end()); // sort my balls

	for (int i = 0; i < Q; ++i) {
		int query;
		cin >> query;

		int smaller = lower_bound(astoflo.begin(), astoflo.end(), query) - astoflo.begin();
		int greater = astoflo.end()-upper_bound(astoflo.begin(), astoflo.end(), query);
		cout << "Smaller: " << smaller << ", Greater: " << greater << '\n';
	}
}
