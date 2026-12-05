#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n+1);
    for(int i = 1; i<=n; i++) cin >> a[i];
    vector<long long> dp(n+1);
    long long mx = 0;
    for(int i = n; i>=1; i--){
        dp[i] = a[i];
        if(i+a[i]<=n) dp[i] += dp[i+a[i]];
        mx = max(mx, dp[i]);
    }
    cout << mx << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
