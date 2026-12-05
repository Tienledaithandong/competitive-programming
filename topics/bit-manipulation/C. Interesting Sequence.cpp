#include <bits/stdc++.h>
using namespace std;

void solve(){
    long long n, x; cin >> n >> x;
    if((x & n) != x){
        cout << -1 << "\n";
        return;
    }
    long long l = n, r = 5e18;
    for(int b = 0; b<=60; b++){
        if((n >> b) & 1){
            long long mask = (1LL << (b+1))-1;
            long long mb = (n & ~mask) + (1LL << (b+1));
            if((x >> b) & 1) r = min(r, mb-1);
            else l = max(l, mb);
        }
    }
    cout << ((l <= r) ? l : -1) << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
