#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    vector<long long> a(n);
    long long xorr = 0;
    for(int i = 0; i<n; i++){
        cin >> a[i];
        xorr ^= a[i];
    }
    if(xorr == 0){
        cout << "YES\n";
    } else{
        int cnt = 0;
        long long xor1 = 0;
        for(int i = 0; i<n; i++){
            xor1^=a[i];
            if(xor1 == xorr){
                cnt++;
                xor1 = 0;
            }
        }
        if(cnt >= 3){
            cout << "YES\n";
        }else cout << "NO\n";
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
