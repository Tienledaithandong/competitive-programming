#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<long long> a(n);
    long long sum = 0;
    for(int i = 0; i<n; i++) {
        cin >> a[i];
        sum += a[i];
    }
    if(sum < 1LL*n*(n+1)/2) {
        cout << "NO\n";
        return;
    }
    for(int i = 1; i<n; i++){
        a[i] += (a[i-1]-i);
        if(a[i] < i+1){
            cout << "NO\n";
            return;
        }
    }
    cout << "YES\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
