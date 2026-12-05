#include <bits/stdc++.h>

using namespace std;

int n, k;
vector<int> a;

bool check(int d){
    int l = d*2, i = 0, cnt = 0;
    while(i<n){
        cnt++;
        if(cnt > k) return false;
        i = upper_bound(a.begin()+i, a.end(), l)-a.begin();
    }
    return true;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> k;
    a.resize(n+1);
    for(int i = 1; i<=n; i++) cin >> a[i];
    int lo = 0, hi = 1e9, ans = 0;
    while(lo <= hi){
        int mid = lo+(hi-lo)/2;
        if(check(mid)){
            ans = mid;
            hi = mid-1;
        }else lo = mid+1;
    }
    cout << ans;
}
