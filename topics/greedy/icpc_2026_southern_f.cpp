#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        int cnt = 0;
        vector<int> a(n+1), res;
        for(int i = 1; i<=n; i++) cin >> a[i];
        for(int i = 1; i<=n; i++){
            if(a[i] == 1){
                for(int j = i; j<=n; j+=i){
                    a[j] = 1-a[j];
                }
                cnt++;
                res.push_back(i);
            }
        }
        cout << cnt << "\n";
        for(int i: res) cout << i << " ";
        cout << "\n";
    }
}
