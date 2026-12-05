
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int ans = 0;
    for(int i=2; i*i+1 <= n; i++){
        for(int j = 1; j < i; j++){
            int k= i*i+j*j;
            if (k>n) break;
            if (__gcd(i, j) != 1) continue;
            if ((i-j) % 2 == 0) continue;
            ans += n/k;
        }
    }
    cout << ans;
}
