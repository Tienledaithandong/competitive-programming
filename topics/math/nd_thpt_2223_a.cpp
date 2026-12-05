#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("sodep.inp","r",stdin);
    freopen("sodep.out","w",stdout);
    int n; cin >> n;
    int t = 0;
    while(n>0){
        t += n%10;
        n /= 10;
    }
    if(t % 10 == 9) cout << 1;
    else cout << 0;
}
