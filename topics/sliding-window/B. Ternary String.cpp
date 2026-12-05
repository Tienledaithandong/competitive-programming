#include <bits/stdc++.h>

const int INF = 1e9;

using namespace std;

void solve(){
    string s; cin>> s;
    vector<int> pos = {0,-INF, -INF, -INF};
    int n = s.size(), ans = INF;
    for(int i = 0; i<n; i++){
        pos[s[i]-'0'] = i;
        ans = min(ans, i - min({pos[1], pos[2], pos[3]})+1);
    }
    if(ans == INF) cout << 0 << "\n";
    else cout << ans << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
