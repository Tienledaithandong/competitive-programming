#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, k; cin >> n >> k;
    vector<int> a(n), b(n), cand;
    for(int i = 0; i<n; i++) {
        cin >> a[i];
        cand.push_back(a[i]);
    }
    for(int i = 0; i<n; i++) {
        cin >> b[i];
        cand.push_back(b[i]);
    }
    sort(a.begin(), a.end());
    sort(b.begin(), b.end());
    sort(cand.begin(), cand.end());
    cand.erase(unique(cand.begin(), cand.end()), cand.end());
    long long ans = 0;
    for(int i: cand){
        int num = b.end() - lower_bound(b.begin(), b.end(), i);
        int pos = a.end() - lower_bound(a.begin(), a.end(), i);
        int neg = num - pos;
        if(neg <= k){
            ans = max(ans, 1LL*num*i);
        }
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
