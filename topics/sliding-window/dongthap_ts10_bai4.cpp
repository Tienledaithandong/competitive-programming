#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    int l = 0, r = n-1, mx = 0;
    while(l<r){
        if(a[l]+a[r]>m)r--;
        else {
            mx = max(mx, a[l]+a[r]);
            l++;
        }
    }
    if(mx == 0) cout << -1;
    else cout << mx;
}
