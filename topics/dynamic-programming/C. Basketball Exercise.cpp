#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> h1(n), h2(n);
    for(int i = 0; i<n; i++) cin >> h1[i];
    for(int i = 0; i<n; i++) cin >> h2[i];
    vector<int> dp1(n+1), dp2(n+1);
    for(int i = 1; i<=n; i++){
        dp1[i] = max(dp1[i-1], dp2[i-1]+h1[i-1]);
        dp2[i] = max(dp2[i-1], dp1[i-1]+h2[i-1]);
    }
    cout << max(dp1[n], dp2[n]);
}
