#include <bits/stdc++.h>

using namespace std;

vector<int> dfs(vector<vector<int>> &adj, int s){
    int n = adj.size();
    vector<int> dist(n+1,-1);
    dist[s] = 0;
    queue<int> q;
    q.push(s);
    while(!q.empty()){
        int u = q.front();
        q.pop();
        for(int v: adj[u]){
            if(dist[v] == -1){
                dist[v] = dist[u]+1;
                q.push(v);
            }
        }
    }
    return dist;
}

int main(){
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int ans = 0;
    for(int i = 0; i<n; i++){
        int num; cin >> num;
        vector<vector<int>> adj(num+1);
        for(int i = 0; i<num-1; i++){
            int u, v; cin >> u >> v;
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int> distA = dfs(adj,1);
        int mx = 0, A = 0;
        for(int i = 1; i<=num; i++) {
            if(mx < distA[i]){
                mx = distA[i];
                A = i;
            }
        }
        mx = 0;
        vector<int> distB = dfs(adj,A);
        for(int i = 1; i<=num; i++){
            mx = max(mx, distB[i]);
        }
        ans += mx;
    }
    cout << ans;
}
