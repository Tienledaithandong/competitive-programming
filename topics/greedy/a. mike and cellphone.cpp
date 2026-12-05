#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string s; cin >> s;
    bool left = false, bot = false, right = false, top = false;
    for(char c: s){
        if(c == '1' || c == '4' || c == '7' || c == '0') left = true;
        if(c == '7' || c == '0' || c == '9') bot = true;
        if(c == '3' || c == '6' || c == '9' || c == '0') right = true;
        if(c == '1' || c == '2' || c == '3') top = true;
    }
    if(left && top && right && bot){
        cout << "YES";
    } else cout << "NO";
}
