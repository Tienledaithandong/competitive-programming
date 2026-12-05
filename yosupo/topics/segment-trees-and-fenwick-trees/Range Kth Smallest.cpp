#include <bits/stdc++.h>
using namespace std;
const int MAXN = 2e5+5;
const int MAXNODE = MAXN*20;

int n, q;
int a[MAXN], root[MAXN];
int lc[MAXNODE], rc[MAXNODE], sum[MAXNODE];
int nodes = 0;
vector<int> vals;

int update(int prev, int l, int r, int pos){
    int cur = ++nodes;
    lc[cur] = lc[prev];
    rc[cur] = rc[prev];
    sum[cur] = sum[prev]+1;
    if(l == r) return cur;
    int mid = (l+r)/2;
    if(pos <= mid){
        lc[cur] = update(lc[prev], l, mid, pos);
    } else rc[cur] = update(rc[prev], mid+1, r, pos);
    return cur;
}

int kth(int u, int v, int l, int r, int k){
    if(l == r) return l;
    int cnt = sum[lc[v]] - sum[lc[u]];
    int mid = (l+r)/2;
    if(k < cnt){
        return kth(lc[u], lc[v], l, mid, k);
    }
    return kth(rc[u], rc[v], mid+1, r, k-cnt);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> q;
    for(int i = 0; i<n; i++){
        cin >> a[i];
        vals.push_back(a[i]);
    }
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    int m = vals.size();
    for(int i = 0; i<n; i++){
        int pos = lower_bound(vals.begin(), vals.end(), a[i]) - vals.begin();
        root[i+1] = update(root[i], 0, m-1, pos);
    }
    while(q--){
        int l, r, k; cin >> l >> r >> k;
        int pos = kth(root[l], root[r], 0, m-1, k);
        cout << vals[pos] << "\n";
    }
    return 0;
}
