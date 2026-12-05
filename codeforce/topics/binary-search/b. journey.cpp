#include <bits/stdc++.h>

using namespace std;

bool check(long long mid, long long a, long long b, long long c, long long n){
    if(mid % 3 == 0) return mid/3*a+mid/3*b+mid/3*c >= n;
    else if(mid % 3 == 1) return (mid/3+1)*a+mid/3*b+mid/3*c >=n ;
    else return (mid/3+1)*a+(mid/3+1)*b+mid/3*c >=n;
}

void solve(){
    long long n, a, b, c; cin >> n >> a >> b >> c;
    long long l = 1, r = n, ans = 1;
    while(l <= r){
        long long mid = l + (r-l)/2;
        if(check(mid,a,b,c,n)){
            r = mid-1;
            ans = mid;
        } else l = mid+1;
    }
    cout << ans << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
