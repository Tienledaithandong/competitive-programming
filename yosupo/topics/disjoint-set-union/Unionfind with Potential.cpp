#include <bits/stdc++.h>
using namespace std;

const long long MOD = 998244353;
struct DSU{
    vector<int> p, sz;
    vector<long long> diff;
    DSU(int n){
        p.resize(n);
        sz.assign(n,1);
        diff.assign(n,0);
        iota(p.begin(), p.end(), 0);
    }
    int find(int u){
        if(p[u]==u) return u;
        int par = p[u];
        p[u] = find(p[u]);
        diff[u] = (diff[u]+diff[par])%MOD;
        return p[u];
    }
    bool unite(int u, int v, long long x){
        int ru = find(u);
        int rv = find(v);
        long long du = diff[u];
        long long dv = diff[v];
        if(ru == rv) return (du - dv + MOD)%MOD == x;
        if(sz[ru] < sz[rv]){
            p[ru] = rv;
            diff[ru] = (x-(du-dv)+MOD)%MOD;
            sz[rv]+=sz[ru];
        } else{
            p[rv] = ru;
            diff[rv] = (du-dv-x+2*MOD) % MOD;
            sz[ru] += sz[rv];
        }
        return true;
    }
    long long query(int u, int v){
        int ru = find(u);
        int rv = find(v);
        if(ru != rv) return -1;
        return (diff[u]-diff[v]+MOD)%MOD;
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    DSU dsu(n);
    while(q--){
        int t, u, v; cin >> t >> u >> v;
        if(t == 0){
            long long x; cin >> x;
            cout << dsu.unite(u,v,x) << "\n";
        } else{
            cout << dsu.query(u,v) << "\n";
        }
    }
}
