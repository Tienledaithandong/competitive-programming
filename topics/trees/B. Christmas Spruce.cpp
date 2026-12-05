#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<vector<int>> adj(n+1);
    for(int i = 2; i<=n; i++){
        int x; cin >> x;
        adj[x].push_back(i);
    }
    vector<bool> is_leaf(n+1);
    vector<int> has_leaf(n+1);
    bool ok = true;
    auto dfs = [&](auto &&dfs, int u, int p)->void{
        is_leaf[u] = true;
        for(int v: adj[u]){
            if(v == p) continue;
            is_leaf[u] = false;
            dfs(dfs, v, u);
            has_leaf[u] += is_leaf[v];
        }
        if(!is_leaf[u] && has_leaf[u]<3){
            ok = false;
        }
    };
    dfs(dfs, 1, 0);
    if(ok){
        cout << "Yes";
    }else cout << "No";
}
