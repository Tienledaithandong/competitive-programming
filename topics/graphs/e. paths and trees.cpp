#include <bits/stdc++.h>

const long long INF = 1e18;

using namespace std;

struct Edge{
    int v;
    long long w;
    int id;
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<vector<Edge>> adj(n+1);
    for(int i = 0; i<m; i++){
        int u, v, w; cin >> u >> v >> w;
        adj[u].push_back({v, w, i+1});
        adj[v].push_back({u, w, i+1});
    }
    int s;
    cin >> s;
    priority_queue<pair<long long,int>,vector<pair<long long,int>>,greater<pair<long long,int>>> pq;
    vector<long long> dist(n+1, INF), lastW(n+1,INF);
    vector<int> trace(n+1);
    dist[s] = 0;
    lastW[s] = 0;
    pq.push({0, s});
    while(!pq.empty()){
        auto [d, u] = pq.top();
        pq.pop();
        if(d != dist[u]) continue;
        for(auto [v, wt, id]: adj[u]){
            if(d + wt < dist[v]){
                dist[v] = d + wt;
                lastW[v] = wt;
                trace[v] = id;
                pq.push({dist[v], v});
            }
            else if(d + wt == dist[v] && wt < lastW[v]){
                lastW[v] = wt;
                trace[v] = id;
            }
        }
    }
    long long ans = 0;
    for(int i = 1; i<=n; i++){
        if(i == s) continue;
        ans += lastW[i];
    }
    cout << ans << "\n";
    for(int i = 1; i<=n; i++){
        if(i == s) continue;
        cout << trace[i] << " ";
    }
}
