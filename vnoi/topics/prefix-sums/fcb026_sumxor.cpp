#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n), pref(n+1);
    for(int i = 0; i<n; i++) {
        cin >> a[i];
        pref[i+1] = pref[i]^a[i];
    }
    int q; cin >> q;
    while(q--){
        int l, r; cin >> l >> r;
        cout << (pref[r]^pref[l-1]) << "\n";
    }
}
