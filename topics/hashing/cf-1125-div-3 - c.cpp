#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> v(n);
    for(int &i: v) cin >> i;
    unordered_map<int,int> freq;
    long long ans = 0;
    vector<int> val(n-4);
    for(int i = 0; i<n-4; i++){
        val[i] = v[i]+v[i+2]-v[i+4];
    }
    for(int i = 0; i<n-4; i++){
        freq[val[i]]++;
    }
    for(auto [_, cnt]: freq) ans += 1LL*cnt*(cnt-1)/2;
    for(int i = 0; i<n-6; i++) if(val[i] == val[i+2]) ans--;
    for(int i = 0; i<n-8; i++) if(val[i] == val[i+4]) ans--;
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
