#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    long long r1, r2; cin >> r1 >> r2;
    long long c1 = 0, c2 = 0;
    c1 += 2*r1+1;
    for(long long i = 1; i<=r1; i++){
        long long y = sqrt(r1*r1-i*i);
        c1 += 2*(2*y+1);
    }
    c2 += 2*r2+1;
    for(long long i = 1; i<=r2; i++){
        long long y = sqrt(r2*r2-i*i);
        c2 += 2*(2*y+1);
    }
    cout << c2-c1;
}
