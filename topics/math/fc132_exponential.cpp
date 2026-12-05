#include <bits/stdc++.h>

using namespace std;

int binpow(int a, int b){
    int res = 1;
    while(b){
        if(b&1) res*=a;
        a*=a;
        b>>=1;
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x; cin >> x;
    int mx = 0;
    if(x == 1) {
        cout << 1;
        return 0;
    }
    for(int b = 2; b*b<=x; b++){
        for(int n = 2; binpow(b,n)<=x; n++){
            mx = max(mx,binpow(b,n));
        }
    }
    cout << mx;
}
