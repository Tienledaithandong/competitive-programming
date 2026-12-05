#include <bits/stdc++.h>

using namespace std;

long long binpow(long long a, long long b){
    long long res = 1;
    while(b){
        if(b&1) res = res * a;
        a*=a;
        b>>=1;
    }
    return res;
}

bool check(long long l, long long r, long long k){
    long long lo = 2, hi = r;
    while(lo < hi){
        long long mid = lo + (hi - lo) / 2;
        __int128 val = 1;
        for(int i = 0; i<k; i++){
            val *= mid;
            if(val > r) break;
        }
        if(val >= l) hi = mid;
        else lo = mid+1;
    }
    __int128 val = 1;
    for(int i = 0; i<k; i++){
        val *= lo;
        if(val > r) return false;
    }
    return val >= l && val <= r;
}

void solve(){
    long long l, r; cin >> l >> r;
    if(r < 2) {
        cout << 0 << "\n";
        return;
    }
    for(int k = 60; k>=1; k--){
        if(check(l,r,k)){
            cout << k << "\n";
            return;
        }
    }
    cout << 0 << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    int t; cin >> t;
    for(int i = 1; i<=t; i++){
        cout << "Case #" << i << ": ";
        solve();
    }
    return 0;
}
