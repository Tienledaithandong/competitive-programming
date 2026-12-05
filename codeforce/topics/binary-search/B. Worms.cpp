#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> pref(n+1);
    for(int i = 0; i<n; i++){
        int x; cin >> x;
        pref[i+1]=pref[i]+x;
    }
    int m; cin >> m;
    while(m--){
        int q; cin >> q;
        int p = lower_bound(pref.begin(), pref.end(), q) - pref.begin();
        cout << p << "\n";
    }
}
