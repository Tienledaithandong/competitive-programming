#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    int q; cin >> q;
    int n = s.size();
    vector<vector<int>> pref(n+1, vector<int>(26)); //pref[i][c]
    for(int i = 1; i<=n; i++){
        for(int j = 0; j<26; j++){
            pref[i][j] = pref[i-1][j];
        }
        pref[i][s[i-1]-'a']++;
    }
    while(q--){
        int l, r; cin >> l >> r;
        int mx = 0;
        for(int i = 0; i<26; i++){
            if(pref[r][i]==pref[l-1][i]) continue;
            for(int j = i+1; j<26; j++){
                if(pref[r][j]==pref[l-1][j]) continue;
                mx = max(mx, min(abs(i-j), 26-abs(i-j)));
            }
        }
        cout << mx << "\n";
    }
}
