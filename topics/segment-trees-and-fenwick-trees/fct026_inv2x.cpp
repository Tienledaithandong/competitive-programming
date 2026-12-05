#include <bits/stdc++.h>

using namespace std;

struct BIT{
    vector<int> bit;
    int n;
    BIT(int n){
        this->n = n;
        bit.resize(n+1);
    }
    void update(int idx, int val){
        for(; idx<=n; idx+=idx&-idx) bit[idx]+=val;
    }
    int query(int idx){
        int res = 0;
        for(; idx>0; idx-=idx&-idx) res+=bit[idx];
        return res;
    }
};

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    BIT bit(n);
    vector<int> b = a;
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());
    int ans = 0;
    for(int j = 0; j<n; j++){
        int pos = upper_bound(b.begin(), b.end(), 2*a[j]) - b.begin();
        ans += j-bit.query(pos);
        int idx = lower_bound(b.begin(), b.end(), a[j]) - b.begin() + 1;
        bit.update(idx, 1);
    }
    cout << ans;
}
