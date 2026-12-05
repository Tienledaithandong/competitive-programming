#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, q; cin >> n >> q;
    vector<long long> pref(n+1), pref_mx(n+1);
    for(int i = 0; i<n; i++){
        long long x; cin >> x;
        pref_mx[i+1] = max(pref_mx[i], x);
        pref[i+1] = pref[i]+x;
    }
    while(q--){
        int x; cin >> x;
        int it = upper_bound(pref_mx.begin(), pref_mx.end(), x)-pref_mx.begin()-1;
        cout << pref[it] << " ";
    }
    cout << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}

