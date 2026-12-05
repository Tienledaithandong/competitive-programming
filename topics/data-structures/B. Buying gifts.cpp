#include <bits/stdc++.h>

using namespace std;

void solve () {
    int n; cin >> n;
    vector<pair<int,int>> v(n);
    for(int i = 0; i<n; i++) cin >> v[i].first >> v[i].second;
    sort(v.begin(), v.end());
    multiset<int> s;
    for(int i = 0; i<n; i++) s.insert(v[i].second);
    int ans = 1e9, mx = -1e9;
    for(int i = n-1; i>=0; i--) {
        s.erase(s.find(v[i].second));
        ans = min(ans, abs(v[i].first-mx));
        if(!s.empty()) {
            auto it = s.lower_bound(v[i].first);
            if(it!=s.end()) {
                ans = min(ans, abs(v[i].first-max(mx,*it)));
            }
            if(it!=s.begin()) {
                ans = min(ans, abs(v[i].first-max(mx, *prev(it))));
            }
        }
        mx = max(mx, v[i].second);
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
