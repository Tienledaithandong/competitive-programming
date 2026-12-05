#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    int res = 0;
    for(int i= 0; i<n; i++) {
        cin >> a[i];
        res+=a[i];
    }
    sort(a.begin(), a.end());
    for(int i = 0; i<n/2; i++){
        res += a[n-i-1]-a[i];
    }
    cout << res;
}
