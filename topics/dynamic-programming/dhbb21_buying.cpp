#include<bits/stdc++.h>

const long long INF = 4e18;

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> a(n), b(n), c(n);
    for(int i = 0; i<n; i++){
        cin >> a[i] >> b[i] >> c[i];
    }
    vector<vector<long long>> dp(n+1,vector<long long>(n+1, INF)), nxt(n+1,vector<long long>(n+1, INF));
    dp[0][0] = 0;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<=n; j++) fill(nxt[j].begin(), nxt[j].end(), INF);
        for(int j = 0; j<=i; j++){
            for(int k = 0; k<=i-j; k++){
                if(dp[j][k] == INF) continue;
                nxt[j][k] = min(nxt[j][k], dp[j][k]+a[i]);
                if(j+1<=n){
                    nxt[j+1][k] = min(nxt[j+1][k], dp[j][k] + max(0LL, b[i]-j));
                }
                if(k+1<=n){
                    nxt[j][k+1] = min(nxt[j][k+1], dp[j][k] + max(0LL, c[i]-k));
                }
            }
        }
        swap(dp, nxt);
    }
    long long ans = INF;
    for(int j = 0; j<=n; j++){
        for(int k = 0; k<=n-j; k++){
            ans = min(ans, dp[j][k]);
        }
    }
    cout << ans;
}
