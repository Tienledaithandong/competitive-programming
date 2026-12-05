#include <bits/stdc++.h>
using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n), b(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    for(int i = 0; i<n; i++) cin >> b[i];
    int ans = 0;
    auto check = [&](int cand)->bool{
        vector<int> A(n), B(n), C(n);
        for(int i = 0; i<n; i++) {
            A[i] = a[i]&cand;
            B[i] = b[i]&cand;
            C[i] = A[i]^cand;
        }
        sort(B.begin(), B.end());
        sort(C.begin(), C.end());
        if(B == C) return true;
        return false;
    };
    for(int mask = 29; mask>=0; mask--){
        if(check(ans | (1<<mask))) ans |= (1<<mask);
    }
    cout << ans << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
