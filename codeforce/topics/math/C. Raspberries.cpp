#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, k; cin >> n >> k;
    int mn = 6;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    if(k != 4){
        for(int i = 0; i<n; i++){
            a[i] %= k;
            if(a[i]==0){
                cout << 0 << "\n";
                return;
            }
            mn = min(mn, k-a[i]);
        }
        cout << mn << "\n";
        return;
    } else {
        for(int i = 0; i<n; i++){
            if(a[i]%4==0){
                cout << 0 << "\n";
                return;
            }
        }
        int cnt0 = 0, cnt1 = 0, cnt3 = 0;
        for(int i = 0; i<n; i++){
            if(a[i]%2==0) cnt0++;
            if(a[i]%2==1 && a[i]%4==3) cnt3++;
            if(a[i]%2==1 && a[i]%4==1) cnt1++;
        }
        if(cnt0 >= 2) mn = 0;
        else if(cnt3 > 0 || (cnt0 == 1 && cnt1 >= 1)) mn = 1;
        else mn = 2;
        cout << mn << "\n";
        return;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
