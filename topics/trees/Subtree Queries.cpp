#include <bits/stdc++.h>
using namespace std;

struct BIT{
    int n;
    vector<long long> bit;
    BIT(int n){
        this->n = n;
        bit.resize(n+1);
    }
    void update(int idx, int val){
        idx++;
        for(; idx<=n; idx+=idx&-idx) bit[idx]+=val;
    }
    long long query(int idx){
        idx++;
        long long res = 0;
        for(; idx>0; idx-=idx&-idx) res+=bit[idx];
        return res;
    };
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<vector<int>> adj(n);
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    for(int i = 1; i<n; i++){
        int u, v; cin >> u >> v;
        u--; v--;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> tin(n), tout(n), euler(n);
    int timer = 0;
    auto dfs = [&](auto &&dfs, int u, int p)->void{
        tin[u] = timer;
        euler[timer++] = u;
        for(int v: adj[u]){
            if(v == p) continue;
            dfs(dfs, v, u);
        }
        tout[u] = timer;
    };
    dfs(dfs, 0, -1);
    BIT bit(n);
    for(int i = 0; i<n; i++){
        bit.update(tin[i], a[i]);
    }
    while(q--){
        int t; cin >> t;
        if(t == 1){
            int s; long long x;
            cin >> s >> x; s--;
            bit.update(tin[s], x-a[s]);
            a[s] = x;
        } else {
            int s; cin >> s;
            s--;
            cout << bit.query(tout[s]-1) - bit.query(tin[s]-1) << "\n";
        }
    }
}
