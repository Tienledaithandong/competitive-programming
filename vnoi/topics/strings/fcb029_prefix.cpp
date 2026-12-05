#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string a, b; cin >> a >> b;
    int n = a.size(), m = b.size();
    if(n > m) cout << "No";
    else{
        for(int i = 0; i<n; i++){
            if(a[i] != b[i]){
                cout << "No";
                return 0;
            }
        }
        cout << "Yes";
    }
}
