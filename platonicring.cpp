#include <bits/stdc++.h>
using namespace std;
#define int long long
signed main(){ 
    int n, k; cin >> n >> k;
    if (n == 2) {
      cout << (k <= 1 ? "1\n1 2" : "0");
      return 0;
    }
    if (k >= (n+1)/2) {
        cout << 0;
        return 0;
    }
    cout << 1 << endl;
    for (int i = k; i >= 1; i--) {
        for (int num = i; num <= n; num += k) {
            cout << num << " ";
        }
    }

}

