#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, s; cin >> n >> s;
    vector<int> a(n+1), b(n+1);
    for(int i = 1; i<=n; i++) cin >> a[i];
    for(int i = 1; i<=n; i++) cin >> b[i];
    if(a[1] == 0){
        cout << "NO";
        return 0;
    } else if(a[s] == 0){
        if(b[s] == 0){
            cout << "NO";
            return 0;
        }
        for(int i = s+1; i<=n; i++){
            if(a[i] == 1 && b[i] == 1){
                cout << "YES";
                return 0;
            }
        }
        cout << "NO";
        return 0;
    }
    cout << "YES";
}
