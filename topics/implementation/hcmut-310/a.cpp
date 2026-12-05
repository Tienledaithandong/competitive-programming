#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long n, p, r; cin >> p >> n >> r;
    long long ans = n;
    for(int i = 0; i<=1e7; i++){
        if(ans > p){
            cout << i;
            break;
        }
        ans += n*r;
        n *= r;
    }
}
