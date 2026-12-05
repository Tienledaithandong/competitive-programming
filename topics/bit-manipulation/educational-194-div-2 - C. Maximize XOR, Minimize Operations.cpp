#include <bits/stdc++.h>

using namespace std;

void solve(){
    long long x, y; cin >> x >> y;
    long long sum = x+y;
    long long ans = 0;
    for(int i = 30; i>=0; i--){
        if(sum & (1<<i) && (ans+(1<<i)<= x)){
            ans += 1<<i;
        }
    }
    cout << sum << " " << x-ans << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
