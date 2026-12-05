#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<long long> a(n);
        for(int i = 0; i<n; i++){
            cin >> a[i];
        }
        long long max_s = a[0], min_s = a[0];
        long long ans = a[0];
        for(int i = 1; i<n; i++){
            ans = max(ans, a[i]+max(abs(max_s), abs(min_s)));
            max_s = max({a[i], max_s+a[i], 2*max_s+a[i]});
            min_s = min({a[i], min_s+a[i], 2*min_s+a[i]});
        }
        cout << ans << "\n";
    }
}
