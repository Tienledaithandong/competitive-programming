#include <bits/stdc++.h>

using namespace std;

struct BIT{
    int n;
    vector<int> bit;
    BIT (int n){
        this->n = n;
        bit.resize(n+1);
    }
    void update(int idx, int val){
        for(; idx <= n; idx += (idx & -idx)){
            bit[idx]+=val;
        }
    }
    int query(int idx){
        long long ans = 0;
        for(; idx > 0; idx -= (idx & -idx)){
            ans += bit[idx];
        }
        return ans;
    }
};

void solve(){
    int n; cin >> n;
    vector<int> a(n+1), vals(n+1);
    for(int i = 1; i<=n; i++) {
        cin >> a[i];
        vals[i] = a[i];
    }
    sort(vals.begin(), vals.end());
    for(int i = 1; i<=n; i++){
        a[i] = lower_bound(vals.begin(), vals.end(), a[i]) - vals.begin();
    }
    BIT fw(n);
    long long ans = 0;
    for(int i = 1; i<=n; i++){
        ans += (i-1) - fw.query(a[i]-1);
        fw.update(a[i], 1);
    }
    cout << ans << "\n";
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
