#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main(void) {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    
    int n, k;
    cin >> n >> k;
    vector<int> a(n);
    for (auto& x : a) cin >> x;
    
    int S = 0;
    for (auto x : a) S += x;
    
    vector<int> suf(n);
    suf[n-1] = a[n-1];
    for (int i = n-2; i >= 0; i--) suf[i] = suf[i+1] + a[i];
    
    vector<int> candidates;
    for (int i = 1; i < n; i++) candidates.push_back(suf[i]);
    
    sort(candidates.rbegin(), candidates.rend());
    
    int ans = S;
    for (int i = 0; i < k-1; i++) ans += candidates[i];
    
    cout << ans << "\n";
    return 0;
}
