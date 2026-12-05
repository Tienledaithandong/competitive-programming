#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    long long k; cin >> k;
    long long lo = 0, hi = 4e18, ans = 0;
    while(lo <= hi){
        long long mid = lo + (hi-lo)/2;
        if(mid - (long long)sqrtl(mid) >= k){
            ans = mid;
            hi = mid-1;
        } else lo = mid+1;
    }
    cout << ans;
}
