#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<string> s(n), t(m);
    for(int i = 0; i<n; i++){
        cin >> s[i];
    }
    for(int i = 0; i<m; i++){
        cin >> t[i];
    }
    vector<int> ans(n);
    for(int i = 0; i<m; i++){
        bool ok = false;
        for(int j = 0; j<n; j++){
            if(t[i] == s[j]) {
                ans[j]++;
                ok = true;
            }
        }
        if(!ok){
            int cnt = 0, pos = 0;
            for(int j = 0; j<n; j++){
                if(s[j].size()!=t[i].size()) continue;
                int diff = 0;
                for(int k = 0; k<(int)s[j].size(); k++){
                    if(s[j][k]!=t[i][k]) diff++;
                    if(diff>1) break;
                }
                if(diff == 1){
                    cnt++;
                    pos = j;
                }
                if(cnt > 1) break;
            }
            if(cnt == 1){
                ans[pos]++;
            }
        }
    }
    for(int i = 0; i<n; i++) cout << ans[i] << "\n";
}
