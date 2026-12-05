#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int mx = 0, ans = 0;
    for(int i = 0; i<n; i++){
        int a, b; cin >> a >> b;
        ans += (b-a);
        mx = max(mx, ans);
    }
    cout << mx;
}
