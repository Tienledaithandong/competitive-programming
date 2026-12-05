#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, p; cin >> n >> p;
    for(int k = 0; k<60; k++){
        long long s = n-1LL*k*p;
        if(s < k) continue;
        if(__builtin_popcountll(s) <= k){
            cout << k;
            return 0;
        }
    }
    cout << -1;
    return 0;
}
