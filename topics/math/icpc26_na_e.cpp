#include<bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k; cin >> k;
    if(k == 2) cout << 537;
    else if(k == 3) cout << 201+345;
    else if(k == 4) cout << 201+435;
    else cout << 201+k*100+34;
}
