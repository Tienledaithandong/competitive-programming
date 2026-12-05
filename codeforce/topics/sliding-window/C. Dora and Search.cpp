#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n+1);
    for(int i = 0; i<n; i++){
        cin >> a[i];
    }
    int l = 0, r = n-1, lo = 1, hi = n;
    while(l <= r){
        if(a[l]==lo){
            lo++;
            l++;
        }
        else if(a[l] == hi){
            hi--;
            l++;
        }
        else if(a[r] == lo){
            r--;
            lo++;
        }
        else if(a[r] == hi){
            r--;
            hi--;
        } else break;
    }
    if(l <= r) cout << l+1 << " " << r+1 << "\n";
    else cout << -1 << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
