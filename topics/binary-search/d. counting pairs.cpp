#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    long long x, y; cin >> x >> y;
    vector<long long> a(n);
    long long sum = 0;
    for(int i = 0; i<n; i++){
        cin >> a[i];
        sum += a[i];
    }
    sort(a.begin(), a.end());
    long long ans = 0;
    for(int i = 0; i<n; i++){
        auto l = lower_bound(a.begin()+i+1, a.end(), sum-y-a[i]);
        auto r = upper_bound(a.begin()+i+1, a.end(), sum-x-a[i]);
        ans += (r-l);
    }
    cout << ans << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
