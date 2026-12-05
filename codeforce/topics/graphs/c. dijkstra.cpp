#include <bits/stdc++.h>

const long long INF = 1e18;

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<vector<pair<int,int>>> adj(n+1);
    for(int i = 0; i<m; i++){
        int u, v, w; cin >> u >> v >> w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    priority_queue<pair<long long,int>,vector<pair<long long,int>>, greater<pair<long long,int>>> pq;
    vector<long long> dist(n+1,INF);
    vector<int> par(n+1);
    par[1] = -1;
    dist[1] = 0;
    pq.push({0,1});
    while(!pq.empty()){
        auto [d, u] = pq.top();
        pq.pop();
        if(d > dist[u]) continue;
        if(u == n) break;
        for(auto [v, wt]: adj[u]){
            if(dist[u] + wt < dist[v]){
                dist[v] = dist[u] + wt;
                par[v] = u;
                pq.push({dist[v], v});
            }
        }
    }
    if(dist[n] == INF){
        cout << -1;
        return 0;
    }
    vector<int> path;
    for(int curr = n; curr != -1; curr = par[curr]){
        path.push_back(curr);
    }
    reverse(path.begin(), path.end());
    for(int i: path) cout << i << " ";
}
