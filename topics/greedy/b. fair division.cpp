#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        vector<int> a(n);
        int cnt1 = 0, cnt2 = 0;
        for(int i = 0; i<n; i++) {
            cin >> a[i];
            if(a[i] == 1) cnt1++;
            else cnt2++;
        }
        if((cnt1+cnt2*2) % 2 == 0){
            if(cnt1 % 2 == 0 && cnt2 % 2 == 0){
                cout << "YES\n";
                continue;
            }
            if(cnt2 % 2 != 0 && cnt1 >= 2){
                cout << "YES\n";
                continue;
            }
            cout << "NO\n";
            continue;
        } else cout << "NO\n";
    }
}
