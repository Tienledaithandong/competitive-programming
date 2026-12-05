#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, k; cin >> n >> k;
    vector<long long> a(n), pref(n+1);
    for(int i = 0; i<n; i++){
        cin >> a[i];
        pref[i+1] = (pref[i] + a[i])%k;
    }
    long long ans = 0;
    unordered_map<long long, int> freq;
    for(int i = 1; i<=n; i++){
        if(i-k-1>=0) freq[pref[i-k-1]]++;
        ans+=freq[pref[i]];
    }
    cout << ans << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
