#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    if(n == 1) cout << 1 << "\n";
    else cout << 1LL+1LL*6*(n-1)*(n)/2 << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
