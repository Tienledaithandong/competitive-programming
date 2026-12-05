#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    string s; cin >> s;
    if(s[0]=='0'){
        cout << -1 << "\n";
        return;
    }
    for(int i = 0; i<n-1; i++){
        if(s[i]=='0' && s[i+1]=='0'){
            cout << -1 << "\n";
            return;
        }
    }
    for(int i = 0; i<n; i++){
        string s1 = s.substr(i,4);
        if(s1 == "-++-" || s1 == "+--+"){
            cout << 3 << "\n";
            return;
        }
    }
    bool ok = true;
    for(int i = 0; i<n-1; i++){
        if(s[i]=='+' && s[i+1]=='-' || s[i]=='-' && s[i+1]=='+'){
            ok = false;
            break;
        }
    }
    if(ok){
        for(int i = 0; i<n; i++){
            if(s[i]=='0' && i % 2 == 0){
                ok = false;
                break;
            }
        }
    }
    cout << (ok ? 1 : 2) << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
