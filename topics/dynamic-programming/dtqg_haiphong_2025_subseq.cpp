#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n+1), b(n+1);
    for(int i = 1; i<=n; i++) cin >> a[i];
    for(int i = 1; i<=n; i++) cin >> b[i];
    vector<vector<long long>> dp(n+1,vector<long long>(n+1));
    long long mx = -4e18;
    for(int len = 1; len<=n; len++){
        for(int i = 1; i+len-1<=n; i++){
            int j = i+len-1;
            if(len == 1) dp[i][j] = 1LL*a[i]*b[j];
            else if(len == 2) dp[i][j] = 1LL*a[i]*b[j]+1LL*a[j]*b[i];
            else dp[i][j] = dp[i+1][j-1]+1LL*a[i]*b[j]+1LL*a[j]*b[i];
            mx = max(mx, dp[i][j]);
        }
    }
    cout << mx;
}
