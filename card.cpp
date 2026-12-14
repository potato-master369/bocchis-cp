#include <bits/stdc++.h>

using namespace std;
int main() {
#define int long long
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	int m, k;
	string x;
	cin >> m >> k >> x;
	deque<int> deq;
	for (int i = 0; i < m; ++i) {
		deq.push_back(i);
	}
	for (int i = 0; i < x.length() - 1; ++i) {
		char op = x[i];
		switch (x[i]) {
			case 'A': {
				int tmp = deq.front();
				deq.pop_front();
				deq.push_back(tmp);

				break; }
			case 'B': {
				int tmp1 = deq.front();
				deq.pop_front();
				int tmp2 = deq.front();
				deq.pop_front();
				deq.push_front(tmp1);
				deq.push_back(tmp2);

				break; }
		}
	}
	std::cout << deq[k - 1] << " " << deq[k] << " " << deq[k + 1];
}
