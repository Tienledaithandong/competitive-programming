#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<long long> pref(n+1);
    for(int i = 0; i<n; i++) {
        int x; cin >> x;
        pref[i+1] = pref[i]+x;
    }
    for(int i = 0; i<q; i++){
        int l, r; cin >> l >> r;
        l++;
        r++;
        cout << pref[r-1]-pref[l-1] << "\n";
    }
}
