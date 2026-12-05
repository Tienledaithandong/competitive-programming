#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<vector<long long>> a(n,vector<long long>(n)), b(n, vector<long long>(n));
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            cin >> a[i][j];
        }
    }
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            cin >> b[i][j];
        }
    }
    long long k = 0;
    bool found = false;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            if(b[i][j]==0){
                if(a[i][j]!=0){
                    cout << "No\n";
                    return;
                }
                continue;
            }
            if(a[i][j]%b[i][j]!=0){
                cout << "No\n";
                return;
            }
            if(!found){
                k = a[i][j] / b[i][j];
                found = true;
            } else if(k != a[i][j] / b[i][j]){
                cout << "No\n";
                return;
            }
        }
    }
    cout << "Yes\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t; cin >> t;
    while(t--){
        solve();
    }
    return 0;
}

