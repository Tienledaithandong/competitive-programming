#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9+7;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<vector<int>> dp(k+1,vector<int>(n+1));
    for(int i=1; i<=n; i++) dp[1][i] = 1;
    for(int len = 2; len<=k; len++){
        for(int i = 1; i<=n; i++){
            for(int j = i; j<=n; j+=i){
                dp[len][i] = (dp[len][i]+dp[len-1][j])%MOD;
            }
        }
    }
    long long sum = 0;
    for(int i = 1; i<=n; i++) sum = (sum+dp[k][i])%MOD;
    cout << sum;
}

