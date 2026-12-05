#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);
    string s; cin >> s;
    int a; cin >> a;
    if(s[0] == 'f'){
        if(a == 1) cout << "L";
        else cout << "R";
    } else {
        if(a == 1) cout << "R";
        else cout << "L";
    }
}
