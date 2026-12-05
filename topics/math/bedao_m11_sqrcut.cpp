#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        long long a, b; cin >> a >> b;
        long long cnt = 0;
        while(b != 0){
            cnt+=a/b;
            long long tmp = a % b;
            a = b;
            b = tmp;
        }
        cout << cnt-1 << "\n";
    }
}
