#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    long long ans = 0;
    for(int i = 0, j = 0; j<n; i=j){
        while(j<n && (a[i]>0 && a[j]>0 || a[i]<0 && a[j]<0)){
            j++;
        }
        ans += *max_element(a.begin()+i, a.begin()+j);
    }
    cout << ans << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
