#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n);
        int orr = 0;
        for(int i = 0; i<n; i++) {
            cin >> a[i];
            orr |= a[i];
        }
        int mx = -1, k;
        for(int i = 0; i+1<n; i++){
            int diff = a[i] ^ a[i+1];
            if(diff){
                k = 31-__builtin_clz(diff);
                mx = max(mx, k);
            }
        }
        if(mx == -1){
            cout << orr << "\n";
        }else{
            cout << (((1<<(mx+1))-1)|orr) << "\n";
        }
    }
}
