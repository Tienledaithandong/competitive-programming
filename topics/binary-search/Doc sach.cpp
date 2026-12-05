#include <bits/stdc++.h>

using namespace std;

int n; long long k;
vector<long long> a;

bool check(long long x){
    long long cnt = 1, last = a[0];
    for(int i = 1; i<n; i++){
        if(a[i] - last >= x){
            cnt++;
            last = a[i];
            if(cnt >= k) break;
        }
    }
    return cnt >= k;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> k;
    a.resize(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    long long lo = 0, hi = a.back() - a.front(), ans = 0;
    while(lo <= hi){
        long long mid = (lo+hi)/2;
        if(check(mid)){
            ans = mid;
            lo = mid+1;
        } else {
            hi = mid-1;
        }
    }
    cout << ans;
}
