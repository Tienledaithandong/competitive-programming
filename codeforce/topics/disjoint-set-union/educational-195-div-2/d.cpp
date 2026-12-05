#include <bits/stdc++.h>
using namespace std;

struct DSU{
    int cmp;
    vector<int> p, sz;
    DSU(int n){
        p.resize(n+1);
        sz.assign(n+1,1);
        iota(p.begin(), p.end(), 0);
        cmp = n;
    }
    int find(int x){
        if(x == p[x]) return x;
        return p[x] = find(p[x]);
    }
    void unite(int u, int v){
        u = find(u);
        v = find(v);
        if(u != v){
            if(sz[u] > sz[v]) swap(u, v);
            sz[v]+=sz[u];
            p[u] = v;
            cmp--;
        }
    }
};

void solve(){
    int n, m; cin >> n >> m;
    vector<int> deg(n+1);
    DSU dsu(n);
    for(int i = 0; i<m; i++){
        int u, v; cin >> u >> v;
        deg[u]++;
        deg[v]++;
        dsu.unite(u, v);
    }
    bool ok = false;
    int mx_deg = 0;
    for(int i = 1; i<=n; i++) {
        if(deg[i] == 0) ok = true;
        mx_deg = max(mx_deg, deg[i]);
    }
    if(ok){
        cout << "Brain Melt\n";
        return;
    }
    if(dsu.cmp == 1 && m == n-1 && mx_deg == n-1){
        cout << 2 << "\n";
    } else cout << "Many\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
