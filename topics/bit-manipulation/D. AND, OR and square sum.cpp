#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    vector<int> cnt(20);
    for(int mask = 0; mask<20; mask++){
        for(int i = 0; i<n; i++){
            if(a[i] & (1LL<<mask)) cnt[mask]++;
        }
    }
    vector<int> ans(n);
    for(int mask = 19; mask >= 0; mask--){
        for(int i = 0; i<cnt[mask]; i++){
            ans[i] += 1LL<<mask;
        }
    }
    long long res = 0;
    for(int i = 0; i<n; i++){
        res += 1LL*ans[i]*ans[i];
    }
    cout << res;
}

