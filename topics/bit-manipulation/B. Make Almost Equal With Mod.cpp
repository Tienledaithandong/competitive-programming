#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    vector<long long> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    long long k = 0;
    bool ok = false;
    while(true){
        for(int i = 1; i<n; i++){
            if((!(a[i] & (1LL<<k)) && (a[0] & (1LL<<k)))
               || ((a[i] &(1LL<<k)) && !(a[0] & (1LL<<k)))){
                ok = true;
                break;
            }
        }
        if(ok){
            cout << (1LL<<(k+1)) << "\n";
            return;
        }
        k++;
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
