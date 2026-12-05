#include <bits/stdc++.h>

using namespace std;

void solve(){
        int n, m; cin >> n >> m;
        vector<string> s(n);
        for(int i = 0; i<n; i++) cin >> s[i];
        for(int i = 0; i+1<n; i++){
            for(int j = 0; j+1<m; j++){
                int cnt = s[i][j]-'0'+s[i][j+1]-'0'+s[i+1][j]-'0'+s[i+1][j+1]-'0';
                if(cnt == 3){
                    cout << "NO\n";
                    return;
                }
            }
        }
        cout << "YES\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
