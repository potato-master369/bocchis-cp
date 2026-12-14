#include <bits/stdc++.h>
#define int long long

using namespace std;
signed main(void) {
	int V, E;

	cin >> V >> E;
	vector<vector<pair<int,int>>> adj(V + 1);

	for (int i = 0; i < E; ++i) {
		int u, v, w;
		cin >> u >> v >> w;
		adj[u].push_back({v, w});
		adj[v].push_back({u, w});
	}

	int dist[V+1];
	//dist[1] = 0
	for (int i = 1; i <= V; ++i)
		dist[i] = 2e9+5;
	dist[1] = 0;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	pq.push({0, 1});
	while (!pq.empty()) {
		int d = pq.top().first;
		int u = pq.top().second;
		pq.pop();
		if (dist[u] != d) continue;
		for (auto [v, w]:adj[u]) {
			if (d + w < dist[v]) {
				dist[v] = d + w;
				pq.push({dist[v], v});
			}
		}
	}
	cout << dist[V];
}
