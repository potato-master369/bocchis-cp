// heatwv
#include <bits/stdc++.h>
#define int long long 

using namespace std;
signed main(void) {
	int T, C, Ts, Te;
	cin >> T >> C >> Ts >> Te;

	vector<pair<int, int>> adj[T+5];

	for (int i = 0; i < C; ++i) {
		int u, v, w;
		cin >> u >> v >> w;
		adj[u].push_back({v, w});
		adj[v].push_back({u, w});
	}

	int dist[T+5];
	for (int i = 0; i <= T; ++i) {
		dist[i] = 1e9;
	}

	dist[Ts] = 0;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	pq.push({0, Ts});
	while (!pq.empty()) {
		auto [d, u] = pq.top();
		pq.pop();
		if (dist[u] != d) continue;
		for (auto [v, w]:adj[u]) {
			if (d + w < dist[v]) {
				dist[v] = d + w;
				pq.push({dist[v], v});
			}
		}
	}
	cout << dist[Te];
}
