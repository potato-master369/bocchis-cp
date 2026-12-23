#include <bits/stdc++.h>

using namespace std;
int main(void) {
	int N, D;
	cin >> N >> D;
	std::cin.clear(); // Reset error flags (like failbit)
	std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n'); // Discard characters

	string line;
	getline(cin, line);
	istringstream iss(line);

	// Creates the vector and fills it in one step
	vector<int> numbers((istream_iterator<int>(iss)),
        	                  istream_iterator<int>());
	long long pp = 0;
	sort(numbers.begin(), numbers.end(), greater<int>());
	for (int i = 0; i < N && i < D; ++i) {
		pp += numbers[i];
	}
	cout << pp;
}
