#include <bits/stdc++.h>

using namespace std;

void solve(){
        int n; cin >> n;
        vector<int> a(n+1);
        for(int i = 1; i<=n; i++){
            cin >> a[i];
        }
        int r = n;
        for(int l = 1; l<=n; l++){
            if(a[l] != l){
                if(a[a[l]] != l) {
                    cout << "NO\n";
                    return;
                }
                if(l < a[l]){
                    if(a[l] > r){
                        cout << "NO\n";
                        return;
                    }
                    r = a[l];
                }
            }
        }
        cout << "YES\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
