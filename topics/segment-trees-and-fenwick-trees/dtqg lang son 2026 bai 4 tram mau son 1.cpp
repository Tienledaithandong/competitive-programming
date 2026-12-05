#include <bits/stdc++.h>

using namespace std;

struct BIT{
    int n;
    vector<int> bit;
    BIT(int n){
        this->n = n;
        bit.resize(n+1);
    }
    void update(int idx, int val){
        for(; idx <= n; idx += idx & -idx){
            bit[idx] = max(bit[idx], val);
        }
    }
    int query(int idx){
        int res = 0;
        for(; idx>0; idx -= idx & -idx){
            res = max(res, bit[idx]);
        }
        return res;
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int d; cin >> d;
    d = max(d, 1);
    vector<long long> a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i];
    }
    vector<long long> vals = a;
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    int m = vals.size();
    BIT fw(m);
    int ans = 0;
    for(int i = 0; i<n; i++){
        int idx = upper_bound(vals.begin(), vals.end(), a[i]-d) - vals.begin();
        int dp = 1+fw.query(idx);
        ans = max(ans, dp);
        int pos = lower_bound(vals.begin(), vals.end(), a[i]) - vals.begin() + 1;
        fw.update(pos, dp);
    }
    cout << ans;
}
