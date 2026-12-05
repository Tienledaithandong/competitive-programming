#include <bits/stdc++.h>

using namespace std;

void solve(){
    long long n, k; cin >> n >> k;
    long long s = (n+k-1)/k*k;
    cout << (s + n-1)/n << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
