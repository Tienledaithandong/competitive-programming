#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s1, s2; cin >> s1 >> s2;
    string ans = s1;
    int n = s1.size();
    int cnt = 0;
    for(int i = 0; i<n; i++){
        if(s1[i] != s2[i]){
            cnt++;
        }
    }
    if(cnt % 2 != 0){
        cout << "impossible";
        return 0;
    }
    int j = 0;
    for(int i = 0; j<cnt/2 && i < n; i++){
        if(s1[i] != s2[i]){
            j++;
            ans[i] = s2[i];
        }
    }
    cout << ans;
}
