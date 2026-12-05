#include <bits/stdc++.h>

using namespace std;

vector<int> h;

struct Seg{
    int n;
    vector<int> tree;
    Seg(int n){
        this->n = n;
        tree.resize(n*4+5);
    }
    /*void build(int id, int l, int r){
        if(l == r){
            tree[id] = h[l];
            return;
        }
        int mid = (l+r)/2;
        build(id*2, l, mid);
        build(id*2+1, mid+1, r);
        tree[id] = max(tree[id*2], tree[id*2+1]);
    }*/
    void update(int id, int l, int r, int pos, int val){
        if(l == r){
            tree[id] = max(tree[id], val);
            return;
        }
        int mid = (l+r)/2;
        if(pos <= mid) update(id*2, l, mid, pos, val);
        else update(id*2+1, mid+1, r, pos, val);
        tree[id] = max(tree[id*2], tree[id*2+1]);
    }
    int query(int id, int l, int r, int ql, int qr){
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
    int n; cin >> n;
    h.resize(n+1);
    for(int i = 1; i<=n; i++) cin >> h[i];
    Seg st(n);
    //st.build(1,1,n);
    vector<int> L(n+1), R(n+1);
    stack<int> s;
    for(int i = 1; i<=n; i++){
        while(!s.empty() && h[s.top()] < h[i]) s.pop();
        L[i] = s.empty() ? 0 : s.top();
        s.push(i);
    }
    while(!s.empty()) s.pop();
    for(int i = n; i>=1; i--){
        while(!s.empty() && h[s.top()] < h[i]) s.pop();
        R[i] = s.empty() ? n+1 : s.top();
        s.push(i);
    }
    vector<int> idx(n);
    iota(idx.begin(), idx.end(), 1);
    sort(idx.begin(), idx.end(), [&](int a, int b){
         return h[a] < h[b];
    });
    vector<int> dp(n+1);
    int ans = 0;
    for(int i = 0; i<n;){
        int j = i;
        while(j<n && h[idx[j]] == h[idx[i]]) j++;
        for(int k = i; k<j; k++){
            int mx = st.query(1,1,n,L[idx[k]]+1, R[idx[k]]-1);
            dp[idx[k]] = 1+mx;
            ans = max(ans, dp[idx[k]]);
        }
        for(int k = i; k<j; k++){
            st.update(1,1,n,idx[k],dp[idx[k]]);
        }
        i=j;
    }
    cout << ans;
}
