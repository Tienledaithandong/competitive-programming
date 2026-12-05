#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    unordered_map<int,int> freq;
    for(char c: s) freq[c-'A']++;
    int res = 0, odd = 0;
    for(auto [_, cnt]: freq){
        res += cnt/2;
        if(cnt % 2 != 0) odd++;
    }
    if(freq.size()==1){
        cout << -1;
        return 0;
    }
    int ans;
    if(odd == 0) ans=res-1;
    else if(odd > 1) ans=res+1;
    else ans = res;
    cout << ans;
    return 0;
}
