#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        vector<int> a(3);
        cin >> a[0] >> a[1] >> a[2];
        sort(a.begin(), a.end());
        if(a[0]==a[1]-1 && a[2] == a[1]+1){
            cout << "YES\n";
        } else cout << "NO\n";
    }
}
