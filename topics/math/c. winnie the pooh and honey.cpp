#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    int ans = 0;
    for(int i = 0; i<n; i++) ans += max(a[i]%k, a[i]-3*k);
    cout << ans;
}
