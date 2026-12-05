#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    vector<bool> dp(360, false);
    dp[0]=true;
    for(int i = 0; i<n; i++){
        vector<bool> newdp(360,false);
        for(int j = 0; j<360; j++){
            if(dp[j]){
                newdp[(j+a[i])%360] = true;
                newdp[(j-a[i]+360)%360] = true;
            }
        }
        dp = newdp;
    }
    if(dp[0]) cout << "YES";
    else cout << "NO";
}
