#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string prev = " ";
    int cnt = 0;
    for(int i = 0; i<n; i++){
        string s; cin >> s;
        if(s != prev) cnt++;
        prev = s;
    }
    cout << cnt;
}
