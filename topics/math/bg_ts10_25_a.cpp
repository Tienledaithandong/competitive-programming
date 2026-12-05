#include <bits/stdc++.h>

using namespace std;

int binpow(long long a, long long b, int c){
    int res = 1;
    while(b){
        if(b&1) res = (res*a)%c;
        a = (a*a)%c;
        b >>=1;
    }
    return res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long a, b; cin >> a >> b;
    cout << binpow(a,b,10);
}
