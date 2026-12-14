
#include <bits/stdc++.h>

using namespace std;

int main() {
	long long N, K;
	cin >> N >> K;
	// The correct would be: vector<long long> f(n);
	
	long long f[N]; // uh nonstandard BS
			// plz no blame me
	for (int i = 0; i < N; ++i) {
		cin >> f[i];
	}
	if (K % 2 == 1) {
		// By right, this would be
		// reverse(f.being(), f.end());
		// if using std::vector
		reverse(f, f + N);
	}
	for (int i = 0; i < N; ++i) {
		cout << f[i] << " ";
	}
	return 0;
}
