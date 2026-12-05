#include<bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    string s; cin >> s;
    char c = 'R';
    int res = 0;
    for(int i = 0; i<n; i++){
        if(s[i]!=c){
            res++;
        } else if(s[i]==c){
            if(s[i]=='R') c = 'B';
            else c = 'R';
        }
    }
    cout << res << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
