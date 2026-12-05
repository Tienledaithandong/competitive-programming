#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, x, y, m; cin >> n >> x >> y >> m;
    long long s; cin >> s;
    vector<long long> a(n);
    a[0] = x; a[1] = y;
    for(int i = 2; i<n; i++){
        a[i] = (a[i-1]+a[i-2])%m;
    }
    int ans = n+1, j = 0;
    long long sum = 0;
    for(int i = 0; i<n; i++){
        sum += a[i];
        while(sum >= s){
            ans = min(ans, i-j+1);
            sum-=a[j];
            j++;
        }
    }
    if(ans == n+1) cout << -1;
    else cout << ans;
}
