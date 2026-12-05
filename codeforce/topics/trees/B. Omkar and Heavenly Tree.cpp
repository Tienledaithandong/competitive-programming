#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, m; cin >> n >> m;
    vector<bool> not_center(n+1,false);
    for(int i = 0; i<m; i++){
        int a, b, c; cin >> a >> b >> c;
        not_center[b] = true;
    }
    int center = 0;
    for(int i = 1; i<=n; i++){
        if(!not_center[i]){
            center = i;
            break;
        }
    }
    for(int i = 1; i<=n; i++){
        if(i != center){
            cout << center << " " << i << "\n";
        }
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
