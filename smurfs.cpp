#include <bits/stdc++.h>
using namespace std;
int main(void) {
	int N;
	long long x;
	cin >> N;
	deque<long long> smurfs;
	bool reversestate = false;
	for (int i = 0; i < N; ++i) {
		cin >> x;
		if (reversestate) {
			smurfs.push_front(x);
		}
		else {
			smurfs.push_back(x);
		}
		reversestate = !reversestate;
	}
	if (reversestate) {
		reverse(smurfs.begin(), smurfs.end());
	}
	for (const auto& i : smurfs) {
        std::cout << i << " ";
    }
}
