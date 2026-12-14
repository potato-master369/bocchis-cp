#include <bits/stdc++.h>

// NOTE:
//   - in the case where A[i] > 10^9,
//     use string to compare to a FIXED integer
//     in this case "8" (std::string).
//
//   - std::string is preferred over char*
//     because it can be directly compared;
//     e.g. a == b.

using namespace std;

int main() {
	uint32_t N;
	cin >> N;
	uint32_t counter = 0;
	string tmp;
	for (int i = 0; i < N; ++i) {
		cin >> tmp;
		if (tmp == "8") {
			++counter;
		}
	}	
	cout << counter;
	return 0;
}
