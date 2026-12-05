#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n);
    unordered_map<int,int> cnt;
    int mx = 0;
    for(int i = 0; i<n; i++){
        cin >> a[i];
        cnt[a[i]]++;
        mx = max(mx, cnt[a[i]]);
    }
    int d = cnt.size();
    int ans = max(min(mx, d-1), min(mx-1, d));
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
