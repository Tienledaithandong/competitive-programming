#include <bits/stdc++.h>
using namespace std;
const int MOD = 998244353;
struct Func{
    long long a, b;
};
vector<Func> f;
struct Seg{
    vector<Func> tree;
    int n;
    Seg(int n){
        this->n = n;
        tree.resize(n*4+5);
    }
    // f(x) = a1*x + b1;
    // g(x) = a2*x + b2;
    // f(g(x)) = a1*(a2*x+b2) + b1 = (a1*a2)x + a1*b2+b1;
    Func merge(Func L, Func R){
        return {R.a * L.a % MOD, (R.a*L.b + R.b)%MOD};
    }
    void build(int id, int l, int r){
        if(r - l == 1) {
            tree[id] = f[l];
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
        if(p < mid) update(id*2, l, mid, p, c, d);
        else update(id*2+1, mid, r, p, c, d);
        tree[id] = merge(tree[id*2], tree[id*2+1]);
    }
    Func query(int id, int l, int r, int ql, int qr){
        if(ql <= l && qr >= r) return tree[id];
        int mid = (l+r)/2;
        if(qr <= mid) return query(id*2, l, mid, ql, qr);
        if(ql >= mid) return query(id*2+1, mid, r, ql, qr);
        Func L = query(id*2, l, mid, ql, qr);
        Func R = query(id*2+1, mid, r, ql, qr);
        return merge(L, R);
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    f.resize(n);
    for(int i = 0; i<n; i++){
        cin >> f[i].a >> f[i].b;
    }
    Seg st(n);
    st.build(1,0,n);
    for(int i = 0; i<q; i++){
        int t; cin >> t;
        if(t == 0){
            int p; long long c, d; cin >> p >> c >> d;
            st.update(1,0,n,p,c,d);
        } else {
            int l, r; cin >> l >> r;
            long long x; cin >> x;
            Func res = st.query(1,0,n,l,r);
            cout << (res.a*x +res.b)%MOD << "\n";
        }
    }
}
