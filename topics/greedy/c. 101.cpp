#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    for(int i = 0; i<n; i++){
        if(a[i] == 1) break;
        if(a[i] == -1){
            a[i] = 1;
            break;
        }
    }
    for(int i = n - 1; i>=0; i--){
        if(a[i] == 1) break;
        if(a[i] == -1){
            a[i] = 1;
            break;
        }
    }
    for(int i = 0; i<n; i++){
        if(a[i] == -1) a[i] = 0;
    }
    for(int i = 0; i<n; i++){
        cout << a[i] << " ";
    }
    cout << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
