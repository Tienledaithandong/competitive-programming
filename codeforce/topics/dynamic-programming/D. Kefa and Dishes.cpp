#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m, k; cin >> n >> m >> k;
    vector<long long> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    vector<vector<long long>> val(n,vector<long long>(n));
    for(int i = 0; i<k; i++){
        int x, y, c; cin >> x >> y >> c;
        x--; y--;
        val[x][y] = c;
    }
    vector<vector<long long>>dp(1<<n,vector<long long>(n,-1)); // dp[mask][last]
    long long ans = 0;
    for(int i = 0; i<n; i++) dp[1<<i][i] = a[i];
    for(int mask = 1; mask <(1<<n); mask++){
        int cnt = __builtin_popcount(mask);
        if(cnt > m) continue;
        for(int last = 0; last<n; last++){
            if(dp[mask][last]<0)continue;
            if(cnt == m){
                ans = max(ans, dp[mask][last]);
                continue;
            }
            for(int j = 0; j<n; j++){
                if(mask & (1<<j)) continue;
                dp[mask|(1<<j)][j] = max(dp[mask|(1<<j)][j],
                                            dp[mask][last] + val[last][j] + a[j]);
            }
        }
    }
    cout << ans;
}
