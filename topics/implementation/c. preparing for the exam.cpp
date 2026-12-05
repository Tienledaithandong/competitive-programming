#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, m, k; cin >> n >> m >> k;
    vector<int> a(m), q(k);
    vector<bool> mp(n+1, false);
    string s(m,'0');
    for(int i = 0; i<m; i++) cin >> a[i];
    for(int i = 0; i<k; i++) {
        cin >> q[i];
        mp[q[i]] = true;
    }
    if(k == n){
        cout << string(m,'1') << "\n";
    }
    else if(k < n-1){
        cout << string(m,'0') << "\n";
    } else {
        string s(m,'0');
        for(int i = 0; i<m; i++){
            if(!mp[a[i]]) s[i] = '1';
        }
        cout << s << "\n";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
