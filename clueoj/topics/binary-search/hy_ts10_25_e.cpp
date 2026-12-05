#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; long long m; cin >> n >> m;
    vector<long long> a(n);
    long long mx = 0;
    for(int i = 0; i<n; i++) {
        cin >> a[i];
        mx = max(mx, a[i]);
    }
    auto check = [&](long long x)->bool{
        long long cost = 0;
        for(int i = 0; i<n; i++){
            if(a[i]<x){
                cost += x-a[i];
                if(cost > m) return false;
            }
        }
        return true;
    };
    long long l = 0, r = mx+m, ans = 0;
    while(l<=r){
        long long mid = l + (r-l)/2;
        if(check(mid)){
            ans = mid;
            l = mid+1;
        } else r = mid-1;
    }
    long long rem = m;
    for(int i = 0; i<n; i++){
        if(a[i]<ans){
            rem -= ans-a[i];
            a[i] = ans;
        }
    }
    for(int i = 0; i<n; i++){
        if(rem>0 && a[i] == ans){
            a[i]++;
            rem--;
        }
    }
    cout << ans << '\n';
    for(int i = 0; i<n; i++) cout << a[i] << " ";
}
