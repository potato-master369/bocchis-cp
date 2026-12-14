#include <bits/stdc++.h>
using namespace std;

int lis(vector<int>& arr) {
    int n = arr.size();
    vector<int> lis(n, 1);

    // Compute optimized LIS values in
    // bottom-up manner
    for (int i = 1; i < n; i++) {
        for (int prev = 0; prev < i; prev++) {
            if (arr[i] > arr[prev]) {
                lis[i] = max(lis[i], lis[prev] + 1);
            }
        }
    }

    // Return maximum value in lis
    return *max_element(lis.begin(), lis.end());
}

int main() {
	int a;
	cin >> a;
	vector<int> dih;
	for (int i = 0; i < a; ++i) {
		int x;
		cin >> x;
		dih.push_back(x);

	}
	//for (int i = 0; i < a; ++i)
	//	cout << dih[i] << " ";
	cout << lis(dih);
}
