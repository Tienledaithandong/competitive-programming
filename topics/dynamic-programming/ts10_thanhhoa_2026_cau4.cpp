#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<long long> a(n+1);
    for(int i = 1; i<=n; i++) cin >> a[i];
    sort(a.begin()+1, a.end(), greater<long long>());
    vector<long long> dp(n+1);
    for(int i = 1; i<=n; i++){
        long long p2 = dp[i-1]+a[i]*(100-q)/100;
        if(i>=3){
            long long p1 = dp[i-3]+a[i-1]+a[i-2];
            dp[i] = min(p1, p2);
        } else dp[i] = p2;
    }
    cout << dp[n];
}
