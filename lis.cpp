#include <bits/stdc++.h>
#define int long long
int lengthOfLIS(const std::vector<int>& nums) {
    if (nums.empty()) return 0;

    std::vector<int> sub; // Stores the smallest tail for subsequences of each length

    for (int num : nums) {
        // Find the position where 'num' should be placed
        auto it = std::lower_bound(sub.begin(), sub.end(), num);
        if (it == sub.end()) {
            sub.push_back(num); // Extend the subsequence
        } else {
            *it = num; // Replace to maintain smallest possible tail
        }
    }
    return static_cast<int>(sub.size());
}
using namespace std;
signed main() {
	int N;
	cin >> N;

	vector<int> balls(N);
	for (int i = 0; i < N; ++i) {
		cin >> balls[i];
	}

	cout <<  lengthOfLIS(balls);
}
