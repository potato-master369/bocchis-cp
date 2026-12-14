// solution from wise and almighty TYX2019
#include <bits/stdc++.h>
using namespace std;
main(){
    int N, M, K;
    cin >> N >> M >> K;
    int S, T;
    cin >> S >> T;
    vector<pair<int, int>> adj[N+5];
    for(int i=0;i<M;i++){
        int u, v, w;
        cin >> u >> v >> w;
        adj[u].push_back({v, w});
        adj[v].push_back({u, w});
    }
    int dist[N*K+N+K+5];
    for(int i=0;i<N*K+N+K+5;i++) dist[i] = 1e9;
    priority_queue<pair<int, int>, vector<pair<int, int>>, greater<pair<int, int>>> pq;
    dist[(N+1)*K+S] = 0;
    pq.push({0, (N+1)*K+S});
    while(!pq.empty()){
        auto [d, x] = pq.top();
        pq.pop();
        if(dist[x] != d) continue;
        int layer = x / (N + 1);
        int u = x % (N + 1);
        for(auto [v, w]:adj[u]){
            if(layer >= 1){
                int nwnode = (layer - 1) * (N + 1) + v;
                if(dist[nwnode] > d){
                    dist[nwnode] = d;
                    pq.push({d, nwnode});
                }
            }
            int nwnode = (layer) * (N + 1) + v;
            if(dist[nwnode] > d + w){
                dist[nwnode] = d + w;
                pq.push({d + w, nwnode});
            }
        }
    }
    int ans = 1e9;
    for(int i=0;i<=K;i++){
        ans = min(dist[i*(N+1) + T], ans);
    }
    cout << ans;
}
