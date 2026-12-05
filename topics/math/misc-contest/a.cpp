#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    for(int i = 1; i<=n; i++){
        if(i <= m%n) cout << m/n+1 << "\n";
        else cout << m/n << "\n";
    }

}
