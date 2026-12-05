#include <bits/stdc++.h>

using namespace std;

const int LOG = 31;
vector<vector<long long>> C(LOG, vector<long long>(LOG));

void binom() {
    for (int i = 0; i < LOG; i++) {
        C[i][0] = C[i][i] = 1;
        for (int j = 1; j < i; j++) {
            C[i][j] = C[i - 1][j - 1] + C[i - 1][j];
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    binom();
    while(t--){
        int n, k; cin >> n >> k;
        long long ans = 0;
        int d = __builtin_ctz(n);
        for(int i = 1; i<=d; i++){
            for(int j = max(0, k-i+1); j<=i-1; j++){
                ans += C[i-1][j];
            }
        }
        if(d + 1 > k) ans++;
        cout << ans << "\n";
    }
}
