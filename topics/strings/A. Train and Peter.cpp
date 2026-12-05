#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    string a, b; cin >> a >> b;
    auto can = [&](const string s, const string a, const string b){
        size_t p1 = s.find(a);
        if(p1 == string::npos) return false;
        size_t p2 = s.find(b, p1+a.size());
        return p2 != string::npos;
    };
    bool forward = can(s,a,b);
    reverse(s.begin(), s.end());
    bool backward = can(s,a,b);
    if(forward && backward){
        cout << "both";
    } else if(forward) cout << "forward";
    else if(backward) cout << "backward";
    else cout << "fantasy";
}
