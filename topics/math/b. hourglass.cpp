#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int s, k, m; cin >> s >> k >> m;
        int flips = m / k;
        int rem = m % k;
        int cap = s;
        if(s <= k) cap = s;
        else cap = (flips % 2 == 0) ? s : k;
        cout << max(0, cap - rem) << "\n";
    }
}
