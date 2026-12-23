
#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    
    int n;
    cin >> n;
    
    int m;
    cin >> m;
    
    vector<int> c(n);
    for (int i = 0; i < n; ++i) {
		cin >> c[i];
	}
	
	vector<int> t(n);
	for (int i = 0; i < n; ++i) {
		cin >> t[i];
	}
	
	vector<int> mini(m+1 , 1e18);
	
	for (int i = 0; i < n; ++i) {
		mini[t[i]] = min(mini[t[i]],c[i]);
	}
	
	int sum = 0;
	
	for (int i = 1; i <= m; ++i) {
		sum += mini[i];
	}
	
	cout << sum;
	
    
}
