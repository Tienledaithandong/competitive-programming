#include <bits/stdc++.h>

using namespace std;

void solve(){
        int n; cin >> n;
        string s; cin >> s;
        cin.ignore();
        if(n % 2 != 0){
            cout << "NO\n";
            return;
        }
        for(int i = 0; i+1<n; i++){
            if(s[i] == s[i+1]){
                cout << "YES\n";
                return;
            }
        }
        cout << "NO\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
