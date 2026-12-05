#include <bits/stdc++.h>
using namespace std;
const int MAX = 2e5+5;
int n, q;
vector<long long> w(MAX), a;
vector<vector<long long>> adj(MAX);
int tin[MAX], tout[MAX], timer = 0;

struct Seg{
    vector<long long> tree;
    int n;
    Seg(int n){
        this->n = n;
        tree.resize(n*4+5);
    }
    void build(int id, int l, int r){
        if(l == r) {
            tree[id] = a[l];
            return;
        }
        int mid = (l+r)/2;
        build(id*2, l, mid);
        build(id*2+1, mid+1, r);
        tree[id] = max(tree[id*2], tree[id*2+1]);
    }
    void update(int id, int l, int r, int pos, long long val){
        if(l == r){
            tree[id] = val;
            return;
        }
        int mid = (l+r)/2;
        if(pos <= mid){
            update(id*2, l, mid, pos, val);
        } else update(id*2+1, mid+1, r, pos, val);
        tree[id] = max(tree[id*2], tree[id*2+1]);
    }
    long long query(int id, int l, int r, int ql, int qr){
        if(ql > r || qr < l) return 0;
        if(ql <= l && qr >= r){
            return tree[id];
        }
        int mid = (l+r)/2;
        return max(query(id*2, l, mid, ql, qr), query(id*2+1, mid+1, r, ql, qr));
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> q;
    for(int i = 1; i<=n; i++) cin >> w[i];
    for(int i = 1; i<n; i++){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    auto dfs = [&](auto &&dfs, int u, int p)->void{
        tin[u] = ++timer;
        for(int v: adj[u]){
            if(v == p) continue;
            dfs(dfs, v, u);
        }
        tout[u] = timer;
    };
    dfs(dfs,1, 0);
    a.resize(n+1);
    for(int i = 1; i<=n; i++){
        a[tin[i]] = w[i];
    }
    Seg st(n);
    st.build(1,1,n);
    while(q--){
        int t; cin >> t;
        if(t == 1){
            int u; long long x; cin >> u >> x;
            w[u] = x;
            st.update(1,1,n,tin[u],x);
        } else {
            int u; cin >> u;
            cout << st.query(1,1,n,tin[u],tout[u]) << "\n";
        }
    }
}

