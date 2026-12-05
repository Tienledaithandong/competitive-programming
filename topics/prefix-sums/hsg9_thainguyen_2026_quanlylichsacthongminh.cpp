#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    vector<int> pref(n+1);
    for(int i = 0; i<n; i++){
        pref[i+1] = pref[i] + a[i];
    }
    vector<int> f(n+1);
    for(int i = 1; i<=n; i++){
        int mn = 1e9;
        for(int j = 1; j+i<=n+1; j++){
            mn = min(mn, pref[j+i-1]-pref[j-1]);
        }
        f[i] = mn;
    }
    int q; cin >> q;
    while(q--){
        int t; cin >> t;
        int num = upper_bound(f.begin(), f.end(), t) - f.begin()-1;
        cout << num << "\n";
    }
}
