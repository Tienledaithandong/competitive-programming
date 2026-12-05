#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n, m; cin >> n >> m;
    vector<int> freq(26);
    string s; cin >> s;
    string q; cin >> q;
    for(char c: s) freq[c-'a']++;
    for(char c: q) freq[c-'a']--;
    for(int i = 0; i<26; i++){
        if(freq[i]<0){
            cout << "NO\n";
            return;
        }
    }
    for(int i = 0; i<26; i++){
        if(i == 's'-'a' || i == 'i'-'a' || i == 'x'-'a'){
            if(freq[i]!=1){
                cout << "NO\n";
                return;
            }
        } else if(freq[i]!=0){
            cout << "NO\n";
            return;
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
