#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<vector<int>> adj(n+1);
    for(int i = 1; i < n; i++) {
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    auto dfs = [&](auto &&dfs, int u, int p)->double{
        int c = 0;
        double sum = 0;
        for(int v: adj[u]){
            if(v == p) continue;
            c++;
            sum+=dfs(dfs,v,u);
        }
        if(c == 0) return 0;
        return 1.0 + sum/c;
    };
    cout << fixed << setprecision(12) << dfs(dfs, 1, 0);
    return 0;
}
