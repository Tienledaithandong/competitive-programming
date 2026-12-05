#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s, t; getline(cin, s); getline(cin, t);
    unordered_map<int,int> cnt;
    for(char c: s) if(c != ' ') cnt[c]++;
    for(char c: t) if(c != ' ') cnt[c]--;
    for(int i = 0; i<255; i++) if(cnt[i]<0){
        cout << "NO";
        return 0;
    }
    cout << "YES";
}
