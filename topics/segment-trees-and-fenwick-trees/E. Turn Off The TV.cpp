#include <bits/stdc++.h>

const int INF = 1e9;

using namespace std;

vector<int> b;

struct SegTree{
    int n = 0;
    vector<int> tree;
    SegTree(int n){
        this->n = n;
        tree.resize(n*4+5, INF);
    }
    void build(int id, int l, int r){
        if (l == r){
            tree[id] = b[l];
            return;
        }
        int mid = (l+r)/2;
        build(id*2, l, mid);
        build(id*2+1, mid+1, r);
        tree[id] = min(tree[id*2], tree[id*2+1]);
    }
    void update(int id, int l, int r, int ql, int qr, int val){
        if(qr < l || ql > r) return;
        if(ql <= l && qr >= r){
            tree[id] = val;
            return;
        }
        int mid = (l+r)/2;
        update(id*2, l, mid, ql, qr, val);
        update(id*2+1, mid+1, r, ql, qr, val);
        tree[id] = min(tree[id*2], tree[id*2+1]);
    }
    int query(int id, int l, int r, int ql, int qr){
        if(qr < l || ql > r) return INF;
        if(ql <= l && qr >= r){
            return tree[id];
        }
        int mid = (l+r)/2;
        return min(query(id*2, l, mid, ql, qr), query(id*2+1, mid+1, r, ql, qr));
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> l(n), r(n), vals;
    for(int i = 0; i<n; i++){
        cin >> l[i] >> r[i];
        vals.push_back(l[i]);
        vals.push_back(r[i]+1);
    }
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    int m = vals.size();
    vector<int> diff(m+2);
    for(int i = 0; i<n; i++){
        int li = lower_bound(vals.begin(), vals.end(), l[i]) - vals.begin();
        int ri = lower_bound(vals.begin(), vals.end(), r[i]+1) - vals.begin();
        diff[li]++;
        diff[ri]--;
    }
    b.resize(m);
    int cur = 0;
    for(int i = 0; i<m; i++){
        cur += diff[i];
        b[i] = cur;
    }
    SegTree st(m);
    st.build(1,0,m-1);
    for(int i = 0; i<n; i++){
        int li = lower_bound(vals.begin(), vals.end(), l[i]) - vals.begin();
        int ri = lower_bound(vals.begin(), vals.end(), r[i]+1) - vals.begin() - 1;
        if(li <= ri && st.query(1,0,m-1,li,ri)>=2){
            cout << i+1 << "\n";
            return 0;
        }
    }
    cout << -1;
    return 0;
}
