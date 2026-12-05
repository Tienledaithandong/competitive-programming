#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n+1);
    for(int i = 1; i<=n; i++){
        cin >> a[i];
    }
    vector<int> pref(n+2), suf(n+2);
    for(int i = 1; i<=n; i++){
        pref[i] = pref[i-1] + a[i];
    }
    for(int i = n; i>=1; i--){
        suf[n-i+1] = suf[n-i] + a[i];
    }
    for(int i = n-1; i>=1; i--){
        int j = lower_bound(suf.begin(), suf.end(), pref[i]) - suf.begin();
        if(j + i <= n && pref[i] == suf[j]){
            cout << j+i << "\n";
            return;
        }
    }
    cout << 0 << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
