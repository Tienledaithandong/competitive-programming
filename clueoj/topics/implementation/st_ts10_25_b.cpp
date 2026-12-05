#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    if(k == 1) cout << n*70000;
    else if(k == 2) cout << n*60000;
    else cout << n*50000;
}
