#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n), b(n), c(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    for(int i = 0; i<n; i++) cin >> b[i];
    for(int i = 0; i<n; i++) cin >> c[i];
    vector<int> pa(n), pb(n), pc(n);
    iota(pa.begin(), pa.end(), 0);
    iota(pb.begin(), pb.end(), 0);
    iota(pc.begin(), pc.end(), 0);
    sort(pa.begin(), pa.end(), [&](int x, int y){
         return a[x] > a[y];
    });
    sort(pb.begin(), pb.end(), [&](int x, int y){
         return b[x] > b[y];
    });
    sort(pc.begin(), pc.end(), [&](int x, int y){
         return c[x] > c[y];
    });
    int mx = 0;
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++){
            for(int k = 0; k<3; k++){
                if(pa[i] != pb[j] && pa[i] != pc[k] && pb[j] != pc[k]){
                    mx = max(mx, a[pa[i]]+b[pb[j]]+c[pc[k]);
                }
            }
        }
    }
    cout << mx << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}

