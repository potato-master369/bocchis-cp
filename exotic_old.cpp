// exoticplants
#include <bits/stdc++.h>
#define int long long
using namespace std;

signed main(void) {
	int N, M, K;
	cin >> N >> M >> K;
	int S, T;
	cin >> S >> T;

	vector<vector<pair<int, int>>> adj(N+1);

	for (int i = 0; i < M; ++i) {
		int u, v, w;
		cin >> u >> v >> w;
		adj[u].push_back({v, w});
		adj[v].push_back({u, w});
	}

	int dist[N+1], parent[N+1];
	for (int i = 1; i <= M; ++i) {
		dist[i] = 1e9;
		parent[i] = -1;
	}
	dist[1] = S;
	priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
	pq.push({0, S});
	while (!pq.empty()) {
		int d = pq.top().first;
		int u = pq.top().second;
		pq.pop();
		if (dist[u] != d) continue;
		for (auto [v, w] : adj[u]) {
			if (d + w < dist[v]) {
				dist[v] = d + w;
				parent[v] = u;
				pq.push({dist[v], v});
			}
		}
	}

	vector<int> path;
	for (int cur = T; cur != -1; cur = parent[cur]) {
		path.push_back(cur);
	}
	reverse(path.begin(), path.end());
	vector<int> weights;
	for (int i = 0; i + 1 < (int)path.size(); ++i) {
		int ws = 0;
		for (auto [nbr, w] : adj[path[i]]) {
			if (nbr == path[i + 1]) {
				ws = w;
				break;
			}
		}
		weights.push_back(ws);
	}

	sort(weights.begin(), weights.end());
	int total = 0;
	for (int i = 0; i < (weights.size() - K); ++i) {
		total += weights[i];		
	}
	cout << total;
}
