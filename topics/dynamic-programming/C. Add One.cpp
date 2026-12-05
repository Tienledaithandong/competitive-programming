#include <bits/stdc++.h>

const int MOD = 1e9+7;
const int MAX = 2e5+15;

using namespace std;

vector<long long> dp(MAX);

void solve(){
    int n, m; cin >> n >> m;
    long long ans = 0;
    while(n > 0){
        ans = (ans+dp[n%10+m])%MOD;
        n /= 10;
    }
    cout << ans << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    for(int i = 0; i<10; i++) dp[i] = 1;
    for(int i = 10; i<MAX; i++){
        dp[i] = (dp[i-9] + dp[i-10]) % MOD;
    }
    while(t--){
        solve();
    }
}
