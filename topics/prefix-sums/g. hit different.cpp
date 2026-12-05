#include <bits/stdc++.h>

using namespace std;

vector<int> pi(2025);
vector<vector<long long>> pref(2025, vector<long long>(2025));

void solve(){
    int n; cin >> n;
    int pos = 0, i = 1;
    while(pos < n){
        pos += pi[i];
        i++;
    }
    i--;
    int j = n-(pos-pi[i]);
    long long ans = 0;
    for(int k = 0; k<=i-j; k++){
        ans += pref[k+1][k+j];
    }
    cout << ans << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    iota(pi.begin(), pi.end(), 0);
    int v1 = 1;
    for(int i = 1; i<=2023; i++){
        long long v2 = v1;
        for(int j = i; j<=2023; j++){
            pref[i][j] = pref[i][j-1]+1LL*v2*v2;
            v2 += pi[j+1];
        }
        v1 += pi[i];
    }
    while(t--){
        solve();
    }
}
