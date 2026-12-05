#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("STRINGLEVEL.INP","r",stdin);
    freopen("STRINGLEVEL.OUT","w",stdout);
    int n, k; cin >> n >> k;
    vector<int> ans(30), cnt(30);
    string s; cin >> s;
    for(int i = 0; i<n;){
        int j = i;
        while(j+1<n && s[j+1]==s[j]) {
            j++;
        }
        int len = j-i+1;
        ans[s[i]-'a'] += len/k;
        i = j+1;
    }
    int mx = 0;
    for(int i = 0; i<26; i++) mx = max(mx, ans[i]);
    cout << mx;
}


