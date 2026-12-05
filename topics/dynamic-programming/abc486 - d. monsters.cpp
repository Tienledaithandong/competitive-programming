#include <bits/stdc++.h>

using namespace std;

const long long INF = 1e18;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> l(n+1), p(n+1);
    for(int i = 1; i<=n; i++){
        cin >> l[i] >> p[i];
    }
    vector<long long> dp(n+1, INF);
    dp[1] = 0;
    for(int i = 1; i<n; i++){
        for(int j = i; j>=l[i]; j--){
            if(dp[j] == INF) continue;
            dp[j+1] = min(dp[j+1], dp[j]+p[i]);
        }
    }
    long long ans = INF;
    for(int i = l[n]; i<=n; i++){
        if(dp[i] == INF) continue;
        ans = min(ans, dp[i] + p[n]);
    }
    if(ans == INF) cout << -1;
    else cout << ans;
}
