#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main(void) {
    int N, P, K;
    cin >> N >> P >> K;

    if ((abs(K) + P - 1) / P > N) {
        cout << "-1\n";
        return 0;
    }

    cout << (abs(K) + P - 1) / P << '\n';
}
