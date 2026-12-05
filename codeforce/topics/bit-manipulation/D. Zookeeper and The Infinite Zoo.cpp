#include <bits/stdc++.h>
using namespace std;

void solve(){
    int u, v; cin >> u >> v;
    if(u > v){
        cout << "NO\n";
        return;
    }
    int diff = 0;
    for(int mask = 0; mask<30; mask++){
        diff += ((u>>mask)&1) - ((v>>mask)&1);
        if(diff < 0){
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int q; cin >> q;
    while(q--){
        solve();
    }
}
