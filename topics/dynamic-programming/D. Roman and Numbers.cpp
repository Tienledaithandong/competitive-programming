#include <bits/stdc++.h>
using namespace std;

long long dp[1<<18][100];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n; cin >> n;
    int m; cin >> m;
    int a[20], idx = 0;
    for(; n>0; n/=10) a[idx++] = n%10;
    sort(a, a+idx);
    dp[0][0] = 1;
    for(int mask = 0; mask < (1<<idx); mask++){
        for(int i = 0; i<m; i++){
            if(dp[mask][i] == 0) continue;
            int prev = -1;
            for(int j = idx-1; j>=0; j--){
                if(mask & (1<<j)) continue;
                if(a[j] == prev) continue;
                if(mask == 0 && a[j] == 0) break;
                dp[mask|(1<<j)][(i*10+a[j])%m] += dp[mask][i];
                prev = a[j];
            }
        }
    }
    cout << dp[(1<<idx)-1][0];
}
