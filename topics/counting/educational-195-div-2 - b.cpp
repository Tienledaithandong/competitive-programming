#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        string s; cin >> s;
        int n = s.size();
        int cnt = 1;
        bool same = false, diff = false;
        for(int i = 0; i+2<n; i++){
            if(s[i]==s[i+1] && s[i+1]==s[i+2]) same = true;
            if(s[i]!=s[i+1] && s[i+1]!=s[i+2]) diff = true;
        }
        if(same) cnt++;
        if(diff) cnt++;
        cout << cnt << "\n";
    }
}
