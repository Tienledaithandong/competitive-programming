#include<bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    vector<vector<int>> adj(n+1);
    for(int i = 1; i<n; i++){
        int x, y; cin >> x >> y;
        adj[x].push_back(y);
        adj[y].push_back(x);
    }
    vector<int> leaf(n+1);
    auto dfs = [&](auto &&dfs, int u, int p)->void{
        bool is_leaf = true;
        for(int v: adj[u]){
            if(v == p) continue;
            is_leaf = false;
            dfs(dfs,v,u);
            leaf[u] += leaf[v];
        }
        if(is_leaf){
            leaf[u] = 1;
        }
    };
    dfs(dfs,1,0);
    int q; cin >> q;
    while(q--){
        int x, y; cin >> x >> y;
        cout << 1LL*leaf[x]*leaf[y] << "\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
