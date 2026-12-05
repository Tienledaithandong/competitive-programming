#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    long long c; cin >> c;
    vector<int> s(n);
    for(int i = 0; i<n; i++) cin >> s[i];
    long long lo = 0, hi = 1e9;
    auto check = [&](long long x){
        long long need = 0;
        for(int i = 0; i<n; i++){
            need += (2*x+s[i])*(2*x+s[i]);
            if(need > c) return false;
        }
        return true;
    };
    long long ans = 0;
    while(lo <= hi){
        long long mid = lo + (hi-lo)/2;
        if(check(mid)){
            ans = mid;
            lo = mid+1;
        } else hi = mid-1;
    }
    cout << ans << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}


