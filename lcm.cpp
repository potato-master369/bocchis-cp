#include <bits/stdc++.h>

using namespace std;
#define int long long

typedef struct {
	int a;
	int b;
} pair_astoflo;

signed main(void) {
	int N;
	cin >> N;
	
	vector<pair_astoflo> balls(N);
	for (int i = 0; i < N; ++i) {
		cin >> balls[i].a >> balls[i].b;
	}

	for (int i = 0; i <N; ++i) {
		cout << lcm(balls[i].a, balls[i].b) <<  '\n';
	}
}
