#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int mx = 0;
    unordered_map<string,int> cnt;
    string ans;
    for(int i = 0; i<n; i++){
        string s; cin >> s;
        cnt[s]++;
        if(cnt[s] > mx){
            mx = cnt[s];
            ans = s;
        }
    }
    cout << ans;
}
