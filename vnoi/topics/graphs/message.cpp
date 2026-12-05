#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<vector<int>> adj(n+1);
    for(int i = 0; i<m; i++){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
    }
    vector<bool> vis(n+1,false);
    auto dfs = [&](auto &&dfs, int u)->void{
        for(int v: adj[u]){
            if(!vis[v]){
                vis[v] = true;
                dfs(dfs, v);
            }
        }
    };
    int res = 0;
    for(int i = 1; i<=n; i++){
        if(!vis[i]) {
            dfs(dfs,i);
            res++;
        }
    }
    cout << res-1;
}
