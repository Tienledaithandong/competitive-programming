#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int ans = 0;
        string s1, s2; cin >> s1 >> s2;
        for(int i = 0; i<n; i++){
            if(s2[i]=='0') continue;
            if(s1[i]=='0'){
                s1[i]='2';
                ans++;
            } else if(i-1>=0 && s1[i-1]=='1'){
                ans++;
                s1[i-1]='2';
            } else if(i+1<n && s1[i+1]=='1'){
                ans++;
                s1[i+1]='2';
            }
        }
        cout << ans << "\n";
    }
}
