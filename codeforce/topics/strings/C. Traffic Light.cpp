#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n; char c; cin >> c;
    string s; cin >> s;
    s += s.substr(0,n-1);
    int mx = 0;
    for(int i = 0; i<2*n-1;){
        if(s[i]==c){
            int j = i;
            while(j<2*n-1 && s[j]!='g') j++;
            mx = max(mx, j-i);
            i=j+1;
        } else i++;
    }
    cout << mx << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
