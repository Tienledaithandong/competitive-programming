#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int a = 0, b = 0;
    for(int i = 0; i<n; i++){
        string s; cin >> s;
        if(s[0] == 'V') a++;
        else b++;
    }
    cout << a << " " << b;
}
