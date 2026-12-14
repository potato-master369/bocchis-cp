#include <bits/stdc++.h>
using namespace std;
int main() {

	ios_base::sync_with_stdio(0); cin.tie(0);
	int n;
	cin >> n;
	map <string, map<string, bool>> m;

	for (int i = 0; i < n; ++i) {
		string p, b;
		cin >> p >> b;
		if (m[p][b]) cout << "NO\n";
		else cout << "YES\n";
		m[p][b] = 1;
	}	
}
