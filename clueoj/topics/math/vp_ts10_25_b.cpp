#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, d, t; cin >> n >> d >> t;
    for(int i = 0; i<n; i++){
        int x; cin >> x;
        if(x < t) cout << 1 << "\n";
        else cout << 1+ (x-t+d-1) / d << "\n";
    }
}
