#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int p, q, l, r; cin >> p >> q >> l >> r;
    vector<pair<int,int>> z(p), x(q);
    for(int i = 0; i<p; i++) cin >> z[i].first >> z[i].second;
    for(int i = 0; i<q; i++) cin >> x[i].first >> x[i].second;
    int ans = 0;
    for(int k = l; k<=r; k++){
        bool ok = false;
        for(int i = 0; i<p; i++){
            for(int j = 0; j<q; j++){
                if(x[j].first + k <= z[i].second && x[j].second + k >= z[i].first){
                    ok = true;
                    break;
                }
            }
            if(ok) break;
        }
        if(ok) ans++;
    }
    cout << ans;
}
