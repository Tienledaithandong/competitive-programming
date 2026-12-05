#include <bits/stdc++.h>
using namespace std;

const int MOD = 998244353;

struct Func{
    long long a, b;
};
struct Query{
    int t;
    long long p, c, d; //type 0
    long long l, r, x; //type 1
};

struct Seg{
    int n;
    vector<Func> tree;
    Seg(int n){
        this->n = n;
        tree.resize(n*4+5);
    }
    Func merge(Func L, Func R){
        return {
            R.a * L.a % MOD,
            (R.a * L.b + R.b) % MOD
        };
    }
    void build(int id, int l, int r){
        if(r - l == 1){
            tree[id] = {1, 0};
            return;
        }
        int mid = (l+r)/2;
        build(id*2, l, mid);
        build(id*2+1, mid, r);
        tree[id] = merge(tree[id*2], tree[id*2+1]);
    }
    void update(int id, int l, int r, int p, long long c, long long d){
        if(r - l == 1){
            tree[id] = {c, d};
            return;
        }
        int mid = (l+r)/2;
        if(p < mid) update(id*2,l,mid,p,c,d);
        else update(id*2+1,mid,r,p,c,d);
        tree[id] = merge(tree[id*2], tree[id*2+1]);
    }
    Func query(int id, int l, int r, int ql, int qr){
        if(ql <= l && qr >= r){
            return tree[id];
        }
        int mid = (l+r)/2;
        if(qr<=mid) return query(id*2, l, mid, ql, qr);
        if(ql>=mid) return query(id*2+1, mid, r, ql, qr);
        Func L = query(id*2, l, mid, ql, qr);
        Func R = query(id*2+1, mid, r, ql, qr);
        return merge(L, R);
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n; cin >> n;
    int q; cin >> q;
    vector<Query> qi(q);
    vector<long long> vals = {0, n};
    for(int i = 0; i<q; i++){
        int t; cin >> t;
        qi[i].t = t;
        if(t == 0){
            cin >> qi[i].p >> qi[i].c >> qi[i].d;
            vals.push_back(qi[i].p);
        } else{
            cin >> qi[i].l >> qi[i].r >> qi[i].x;
            vals.push_back(qi[i].l);
            vals.push_back(qi[i].r);
        }
    }
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()));
    int m = vals.size();
    Seg st(m);
    st.build(1,0,m);
    for(int i = 0; i<q; i++){
        if(qi[i].t == 0){
            int idx = lower_bound(vals.begin(), vals.end(), qi[i].p) - vals.begin();
            st.update(1,0,m,idx,qi[i].c,qi[i].d);
        } else {
            int l = lower_bound(vals.begin(), vals.end(), qi[i].l) - vals.begin();
            int r = lower_bound(vals.begin(), vals.end(), qi[i].r) - vals.begin();
            Func res = st.query(1,0,m,l,r);
            cout << (res.a*qi[i].x + res.b) % MOD << "\n";
        }
    }
}
