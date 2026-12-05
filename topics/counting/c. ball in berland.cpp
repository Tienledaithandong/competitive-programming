#include <bits/stdc++.h>

using namespace std;

void solve(){
    int A, B, k; cin >> A >> B >> k;
    vector<int> a(k), b(k), cnta(A+1), cntb(B+1);
    for(int i = 0; i<k; i++) {
        cin >> a[i];
        cnta[a[i]]++;
    }
    for(int i = 0; i<k; i++) {
        cin >> b[i];
        cntb[b[i]]++;
    }
    long long res = 0;
    for(int i = 0; i<k; i++){
        res += (k-cnta[a[i]]-cntb[b[i]]+1);
    }
    cout << res/2LL << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
