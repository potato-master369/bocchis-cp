#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
	int t;
	cin >> t;

	int minutes = t % 60;
	int hours = t / 60;
	hours = hours % 24;
	cout << setfill('0') << setw(2) << hours << setfill('0') << setw(2) <<  minutes;
}
