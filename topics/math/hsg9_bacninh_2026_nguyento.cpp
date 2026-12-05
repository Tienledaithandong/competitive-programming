#include <bits/stdc++.h>

using namespace std;

bool check(int x){
    if(x < 2) return false;
    for(int i = 2; i*i<=x; i++){
        if(x % i == 0) return false;
    }
    int rev = 0;
    while(x > 0){
        rev = rev*10+x%10;
        x /= 10;
    }
    for(int i = 2; i*i<=rev; i++){
        if(rev % i == 0) return false;
    }
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<int> a(n), f(n);
    for(int i = 0; i<n; i++) {
        cin >> a[i];
        if(check(a[i])){
            f[i] = 1;
        } else f[i] = 0;
    }
    for(int i = 1; i<n; i++) f[i]+=f[i-1];
    while(q--){
        int l, r; cin >> l >> r;
        l--; r--;
        if(l-1<0) cout << f[r] << "\n";
        else cout << f[r] - f[l-1] << "\n";
    }
}
