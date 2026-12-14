#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
	ios_base::sync_with_stdio(false);
	cin.tie(0);

	int N; cin >> N;
	set<string> vec;

	for (int i = 0; i < N; ++i) {
		string f; cin >> f;
		vec.insert(f);
	}

	cout << vec.size();
	
}
