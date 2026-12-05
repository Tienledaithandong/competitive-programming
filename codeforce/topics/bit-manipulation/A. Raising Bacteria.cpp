#include <bits/stdc++.h>
using namespace std;

int xor_to_n(int n) {
    if (n % 4 == 0) return n;
    if (n % 4 == 1) return 1;
    if (n % 4 == 2) return n + 1;
    return 0;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int a, b; cin >> a >> b;
        int x = xor_to_n(a-1);
        int need = x^b;
        if(need == 0){
            cout << a << '\n';
        }else if(need != a){
            cout << a + 1 << '\n';
        }else{
            cout << a + 2 << '\n';
        }
    }
    return 0;
}