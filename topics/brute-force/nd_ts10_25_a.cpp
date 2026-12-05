#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int a,b,c,d; cin >> a >> b >> c >> d;
    if(a+b==c+d || a+c==b+d || a+d==b+c){
        cout << "CO";
    } else cout << "KHONG";
}
