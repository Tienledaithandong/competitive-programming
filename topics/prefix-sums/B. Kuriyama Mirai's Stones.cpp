#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> pref1(n+1), pref2(n+1), a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i];
        pref1[i+1]=pref1[i]+a[i];
    }
    sort(a.begin(), a.end());
    for(int i = 0; i<n; i++){
        pref2[i+1]=pref2[i]+a[i];
    }
    int m; cin >> m;
    while(m--){
        int t, l, r; cin >> t >> l >> r;
        if(t == 1){
            cout << pref1[r]-pref1[l-1]<< "\n";
        } else cout << pref2[r]-pref2[l-1] << "\n";
    }
}
