#include <bits/stdc++.h>
using namespace std;

const int LOG = 20;

struct BIT{
    int n;
    vector<long long> bit;
    BIT(int n){
        this->n = n;
        bit.resize(n+1);
    }
    void update(int idx, int val){
        idx++;
        for(; idx<=n; idx += idx & -idx) bit[idx]^=val;
    }
    long long query(int idx){
        idx++;
        long long res = 0;
        for(; idx>0; idx -= idx & -idx) res ^= bit[idx];
        return res;
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<long long> a(n+1);
    for(int i = 1; i<=n; i++) cin >> a[i];
    vector<vector<int>> adj(n+1);
    for(int i = 1; i<n; i++){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    BIT bit(2*n);
    vector<int> tin(n+1), tout(n+1);
    vector<int> depth(n+1);
    vector<vector<int>> up(n+1,vector<int>(20));
    int timer = 0;
    auto dfs = [&](auto &&dfs, int u, int p, int d)->void{
        tin[u] = ++timer;
        depth[u] = d;
        up[u][0] = p;
        for(int k = 1; k<LOG; k++){
            up[u][k] = up[up[u][k-1]][k-1];
        }
        for(int v: adj[u]){
            if(v == p) continue;
            dfs(dfs, v, u, d+1);
        }
        tout[u] = ++timer;
    };
    dfs(dfs,1,0,0);
    auto lca = [&](int u, int v)->int{
        if(depth[u]<depth[v]) swap(u, v);
        int diff = depth[u]-depth[v];
        for(int k = 0; k<LOG; k++){
            if((diff>>k)&1) u = up[u][k];
        }
        if(u == v) return u;
        for(int k = LOG-1; k>=0; k--){
            if(up[u][k]!=up[v][k]){
                u = up[u][k];
                v = up[v][k];
            }
        }
        return up[u][0];
    };
    for(int i = 1; i<=n; i++){
        bit.update(tin[i], a[i]);
        bit.update(tout[i], a[i]);
    }
    while(q--){
        int t; cin >> t;
        if(t == 1){
            int i; long long v; cin >> i >> v;
            bit.update(tin[i], v^a[i]);
            bit.update(tout[i], v^a[i]);
            a[i] = v;
        } else {
            int i, j; cin >> i >> j;
            long long ans = bit.query(tin[i]) ^ bit.query(tin[j]) ^ a[lca(i,j)];
            cout << ans << "\n";
        }
    }
}
