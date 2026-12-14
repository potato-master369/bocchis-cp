#include <bits/stdc++.h>
using namespace std;
#define int long long
int intpow(int A, int B) {
	int f = 1;
	for (int i = 0; i < B; ++i) {
		f *= A;
	}
	return f;
}
signed main() {
	int T;
	cin >> T;
	for (int i = 0; i < T; ++i) {
		int A, B, M;
		cin >> A >> B >> M;
		cout << (intpow(A, B) % M);
	}
}
