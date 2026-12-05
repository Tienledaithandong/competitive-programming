#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    long long sum = 0;
    for(int i = 0; i<n; i+=2) sum += a[i];
    long long diff = 0, max_diff = 0;
    for(int i = 0; i+1<n; i+=2){
        diff += a[i+1]-a[i];
        if(diff < 0) diff = 0;
        max_diff = max(max_diff, diff);
    }
    diff = 0;
    for(int i = 1; i+1<n; i+=2){
        diff += a[i] - a[i+1];
        if(diff < 0) diff = 0;
        max_diff = max(max_diff, diff);
    }
    cout << sum + max_diff << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
