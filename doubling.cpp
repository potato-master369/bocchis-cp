#include <bits/stdc++.h>
#include <cstddef>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int N; int K;
    cin >> N >> K;
    priority_queue<int, vector<int>, greater<int>> pq;
    int M = 0;
    for (int i = 0; i < N; i++) {
        int a; cin >> a;
        pq.push(a);
        M = max(M, a);
    }

    while (K > 0 && 2 * pq.top() <= M) {
        int x = pq.top(); pq.pop();
        pq.push(2 * x);
        K--;
    }

    vector<int> a;
    a.reserve(N);
    while (!pq.empty()) { a.push_back(pq.top()); pq.pop(); }

    int best = a[N - 1] - a[0];
    for (int j = 1; j <= min<int>(N, K); j++) {
        int mx = max(a[N - 1], 2 * a[j - 1]);
        int mn = (j < N) ? a[j] : 2 * a[0];
        best = min(best, mx - mn);
    }
    cout << best << "\n";
}
