#include <bits/stdc++.h>

const int MOD = 1e9+7;

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int sum = n*(n+1)/2;
    int target = sum/2;
    if(target*2 != sum){
        cout << 0;
        return 0;
    }
    vector<int> dp(target+1);
    dp[0]=1;
    for(int i = 1; i<=n; i++){
        for(int j = target; j>=i; j--){
            dp[j] += dp[j-i];
            if(dp[j]>MOD) dp[j]-=MOD;
        }
    }
    long long ans = dp[target];
    ans = ans * ((MOD+1)/2)%MOD;
    cout << ans;
}
