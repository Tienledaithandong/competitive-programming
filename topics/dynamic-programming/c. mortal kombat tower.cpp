#include <bits/stdc++.h>

const int INF = 1e8;

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    vector<vector<int>> dp(n+1,vector<int>(2,INF)); //0: friend, 1: me
    dp[0][0] = 0;
    for(int i = 0; i<n; i++){
        if(dp[i][0]<INF){
            dp[i+1][1] = min(dp[i+1][1], dp[i][0] + a[i]);
            if(i+2<=n){
                dp[i+2][1] = min(dp[i+2][1], dp[i][0] + a[i] + a[i+1]);
            }
        }
        if(dp[i][1]<INF){
            dp[i+1][0] = min(dp[i+1][0], dp[i][1]);
            if(i+2<=n) dp[i+2][0] = min(dp[i+2][0], dp[i][1]);
        }
    }
    cout << min(dp[n][0], dp[n][1]) << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
