#include <bits/stdc++.h>

using namespace std;

struct DSU{
    vector<int> sz, p;
    int n;
    DSU(int n){
        this->n = n;
        sz.assign(n, 1);
        p.resize(n);
        iota(p.begin(), p.end(), 0);
    }
    int find(int u){
        if(u == p[u]) return u;
        return p[u] = find(p[u]);
    }
    void unite(int u, int v){
        u = find(u);
        v = find(v);
        if(u != v){
            if(sz[u]>sz[v]) swap(u, v);
            sz[v]+=sz[u];
            p[v]=u;
        }
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    DSU dsu(n);
    for(int i = 0; i<q; i++){
        int t, u, v; cin >> t >> u >> v;
        if(t == 0){
            dsu.unite(u, v);
        } else{
            if(dsu.find(u) == dsu.find(v)) cout << 1 << "\n";
            else cout << 0 << "\n";
        }
    }
}
