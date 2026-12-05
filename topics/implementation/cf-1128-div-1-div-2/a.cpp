#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        string s; cin >> s;
        int first = -1, last = -1, cnt = 0;
        for(int i = 0; i<n; i++) if(s[i] == '1'){
            cnt++;
            if(first == -1) first = i;
            else last = i;
        }
        if(cnt == 1){
            cout << 0 << "\n";
        }else if(cnt == 2){
            cout << 1 << "\n";
        }else cout << last - first << "\n";
    }
}
