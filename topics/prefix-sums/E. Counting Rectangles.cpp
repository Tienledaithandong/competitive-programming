#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, q; cin >> n >> q;
    vector<vector<long long>> pref(1005, vector<long long>(1005, 0));
    for(int i = 0; i<n; i++){
        int h, w; cin >> h >> w;
        pref[h][w] += 1LL*h*w;
    }
    for(int i = 1; i<1005; i++){
        for(int j = 1; j<1005; j++){
            pref[i][j] += pref[i][j-1] + pref[i-1][j] - pref[i-1][j-1];
        }
    }
    while(q--){
        int hs, ws, hb, wb; cin >> hs >> ws >> hb >> wb;
        long long ans = pref[hb-1][wb-1] - pref[hb-1][ws] - pref[hs][wb-1] + pref[hs][ws];
        cout << ans << "\n";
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
