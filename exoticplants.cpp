#include <bits/stdc++.h>
#define int long long
using namespace std;
signed main(void) {
    int N, M, K;
    cin >> N >> M >> K;
    int S, T;
    cin >> S >> T;
    vector<vector<pair<int,int>>> adj(N+1);
    for (int i = 0; i < M; ++i) {
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }

    // dist[node][k] = best cost to reach node having used exactly k portals
    vector<vector<int>> dist(N+1, vector<int>(K+1, (int)1e18));
    // state = {cost, node, portals_used}
    priority_queue<array<int,3>, vector<array<int,3>>, greater<array<int,3>>> pq;
    dist[S][0] = 0;
    pq.push({0, S, 0});

    while (!pq.empty()) {
        auto [d, u, k] = pq.top();
        pq.pop();
        if (d != dist[u][k]) continue;
        for (auto [v, w] : adj[u]) {
            // normal move
            if (d + w < dist[v][k]) {
                dist[v][k] = d + w;
                pq.push({dist[v][k], v, k});
            }
            // portal move: teleport this edge for free
            if (k < K && d < dist[v][k+1]) {
                dist[v][k+1] = d;
                pq.push({dist[v][k+1], v, k+1});
            }
        }
    }

    // answer = best over all portal counts up to K used
    int ans = 1e18;
    for (int k = 0; k <= K; ++k)
        ans = min(ans, dist[T][k]);

    cout << ans << endl;
}
