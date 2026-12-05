#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    unordered_map<int,pair<int,vector<string>>> cnt;
    for(int i = 0; i<n; i++){
        string s; cin >> s;
        int h; cin >> h;
        cnt[h].first++;
        cnt[h].second.push_back(s);
    }
    for(auto [i, p]: cnt){
        if(p.first == 7){
            for(string i: p.second) cout << i << "\n";
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
