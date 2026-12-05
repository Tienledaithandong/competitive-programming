#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    int j = 0, ans = 0;
    for(int i = 0; i<n; i++){
        while(a[i]-a[j]>k) j++;
        ans = max(ans, i-j+1);
    }
    cout << ans;
}
