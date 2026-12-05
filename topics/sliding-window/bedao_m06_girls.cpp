#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m, n, k; cin >> m >> n >> k;
    vector<long long> a(m);
    for(int i = 0; i<m; i++) cin >> a[i];
    sort(a.begin(), a.end());
    long long mx = -2, sum = 0;
    for(int i = 0; i<m; i++){
        sum += a[i];
        if(i>=n) sum-=a[i-n];
        if(i>=n-1 && a[i]-a[i-n+1]<=k){
            mx = max(mx, sum);
        }
    }
    cout << mx;
}
