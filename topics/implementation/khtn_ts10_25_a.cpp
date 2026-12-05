#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int mx = 0, mn = 2e9;
    for(int i = 0; i<n; i++){
        int x, y; cin >> x >> y;
        mx = max(mx, x+y);
        mn = min(mn, x+y);
    }
    cout << mx-mn;
}
