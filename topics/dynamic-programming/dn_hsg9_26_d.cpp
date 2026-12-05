#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, s; cin >> n >> s;
    vector<int> a(n+1);
    for(int i = 1; i<=n; i++) cin >> a[i];
    vector<int> dp(n+1);
    int l = 1, sum = 0;
    long long ans = 0;
    for(int r = 1; r<=n; r++){
        sum+=a[r];
        while(sum>s){
            sum-=a[l];
            l++;
        }
        dp[r] = r+dp[l-1];
        ans+=dp[r];
    }
    cout << ans;
}
