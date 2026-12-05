#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int w, h, n; cin >> w >> h >> n;
        int cut = __builtin_ctz(w) + __builtin_ctz(h);
        cout << ((1<<cut) >= n ? "YES" : "NO") << "\n";
    }
}
