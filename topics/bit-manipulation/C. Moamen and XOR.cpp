#include <bits/stdc++.h>
using namespace std;

const long long MOD = 1e9+7;

long long binpow(long long a, long long b){
    long long res = 1;
    while(b){
        if(b&1) res = (res*a)%MOD;
        a = (a*a)%MOD;
        b>>=1;
    }
    return res;
}

void solve(){
    int n, k; cin >> n >> k;
    long long ans = 0, eq = 1;
    for(int bit = k-1; bit>=0; bit--){
        if(n % 2 == 0){
            long long cur = eq * binpow(2LL, 1LL*bit*n) % MOD;
            ans = (ans + cur) % MOD;
        }
        long long coeff = binpow(2, n-1);
        if(n % 2 == 1) coeff = (coeff+1) % MOD;
        else coeff = (coeff-1+MOD)%MOD;
        eq = eq*coeff%MOD;
    }
    ans = (ans+eq)%MOD;
    cout << ans << '\n';
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
