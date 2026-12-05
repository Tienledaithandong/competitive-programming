#include <bits/stdc++.h>

const int MOD = 1e9+7;

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<long long> prev(1<<n), cur(1<<n,0);
    prev[0]=1;
    vector<vector<long long>> dp(n+1,vector<long long>(1<<(n+1),0));
    for(int c = 1; c<=m; c++){
        for(int j = 0; j<=n; j++){
            fill(dp[j].begin(), dp[j].end(), 0);
        }
        for(int m = 0; m<(1<<n); m++) dp[0][m<<1] = prev[m];
        for(int j = 1; j<=n; j++){
            int x = 1 << (j-1);
            int y = 1 << j;
            for(int m = 0; m<(1<<(n+1)); m++){
                long long val = dp[j-1][m] % MOD;
                if(val == 0) continue;
                if((m & x) && (m & y)) continue;
                if(m & x){
                    dp[j][m^x] = (dp[j][m^x]+val)%MOD;
                } else if(m & y){
                    dp[j][m^y] = (dp[j][m^y]+val)%MOD;
                } else{
                    dp[j][m^y] = (dp[j][m^y]+val)%MOD;
                    dp[j][m^x] = (dp[j][m^x]+val)%MOD;
                }
            }
        }
        for(int m = 0; m<(1<<n); m++){
            prev[m] = dp[n][m];
        }
    }
    cout << prev[0];
}
