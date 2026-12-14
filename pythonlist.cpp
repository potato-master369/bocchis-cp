#include <bits/stdc++.h>

using namespace std;
#define int long long

signed main() {
	vector<string> outputs;
	int Q;
	cin >> Q;
	vector<string> items;

	for (int i = 0; i < Q; ++i) {
		int qtype;
		cin >> qtype;
		if (qtype == 1) {
			string arg;
			cin >> arg;
			items.push_back(arg);
		}
		else {
			if (items.empty()) {
				outputs.push_back("Empty");
			} else {
				outputs.push_back(items.back());
				items.pop_back();
			}
		}
	}
	for (int i = 0; i < outputs.size(); ++i) {
		cout << outputs[i] << "\n";
	}
	return 0;
}
