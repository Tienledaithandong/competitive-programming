#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<string> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    vector<string> res(n, string(m, ' '));
    for(int i = 0; i<n; i++){
        for(int j = 0; j<m; j++){
            set<char> s;
            s.insert(a[i][j]);
            if(j>0) s.insert(res[i][j-1]);
            if(i>0) s.insert(res[i-1][j]);
            for(char ch: {'A', 'B', 'C', 'D'}){
                if(!s.count(ch)){
                    res[i][j] = ch;
                    break;
                }
            }
        }
    }
    for(int i = 0; i<n; i++){
        cout << res[i] << "\n";
    }
}
