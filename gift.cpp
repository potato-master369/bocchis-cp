#include <bits/stdc++.h>

using namespace std;
#define int long long
signed main(void) {
	ifstream file("GIFT.IN");

	string line;
	int prev = 0;
	int ln = 0;
	int n, k;
	int gifts =0;
	while (getline(file, line)) {
		if (ln == 0) {
			istringstream iss(line);
			iss >> n;
			iss >> k;
		}
		else if (ln == 1) {
			prev = stoll(line);
		}
		else {
			if ((prev - stoll(line)) >= k) {
				gifts++;	
			}
			prev = stoll(line);
		}
		
		ln++;
	}
	file.close();

	ofstream outFile("GIFT.OUT");
	outFile << gifts << endl;
	outFile.close();
}
