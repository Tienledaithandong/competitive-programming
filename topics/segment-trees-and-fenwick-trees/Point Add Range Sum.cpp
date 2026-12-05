#include <bits/stdc++.h>
using namespace std;
vector<int> a;

struct Seg{
    vector<long long> tree;
    int n;
    Seg(int n){
        this->n = n;
        tree.resize(n*4+5);
    }
    void build(int id, int l, int r){
        if(l == r){
            tree[id] = a[l];
            return;
        }
        int mid = (l+r)/2;
        build(id*2, l, mid);
        build(id*2+1, mid+1, r);
        tree[id] = tree[id*2] + tree[id*2+1];
    }
    void update(int id, int l, int r, int pos, long long val){
        if(l == r){
            tree[id] += val;
            return;
        }
        int mid = (l+r)/2;
        if(pos <= mid) update(id*2, l, mid, pos, val);
        else update(id*2+1, mid+1, r, pos, val);
        tree[id] = tree[id*2] + tree[id*2+1];
    }
    long long query(int id, int l, int r, int ql, int qr){
        if(ql > r || qr < l) return 0;
        if(ql <= l && qr >= r){
            return tree[id];
        }
        int mid = (l+r)/2;
        return query(id*2, l, mid, ql, qr) + query(id*2+1, mid+1, r, ql, qr);
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    a.resize(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    Seg st(n);
    st.build(1,0,n-1);
    for(int i = 0; i<q; i++){
        int t; cin >> t;
        if(t == 0){
            int p, x; cin >> p >> x;
            st.update(1,0,n-1,p,x);
        }
        else{
            int l, r; cin >> l >> r;
            cout << st.query(1,0,n-1,l,r-1) << "\n";
        }
    }
}
