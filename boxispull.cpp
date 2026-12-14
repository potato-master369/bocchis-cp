#include <bits/stdc++.h>

using namespace std;
int main(void) {
	int t;
	cin >> t;
	for (int i = 0; i < t; ++i) {
		int x1, x2, y1, y2;
		cin >> x1 >> y1 >> x2 >> y2;

		int dis = abs(x1 - x2) + abs(y1-y2);
		if (x1 == x2 || y1 == y2) {
			cout << dis;
		} else {
			cout << dis + 2;
		}
		cout << "\n";
	}
}
