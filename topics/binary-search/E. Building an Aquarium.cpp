#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, x; cin >> n >> x;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    int lo = 1, hi = 2e9;
    auto check = [&](int h){
        int sum = 0;
        for(int i = 0; i<n; i++){
            sum += max(0, h-a[i]);
            if(sum > x) return false;
        }
        return true;
    };
    int ans = 0;
    while(lo <= hi){
        int mid = lo + (hi-lo)/2;
        if(check(mid)){
            lo = mid+1;
            ans = mid;
        } else hi = mid - 1;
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
