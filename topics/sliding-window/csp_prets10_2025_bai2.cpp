#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, p; cin >> n >> p;
    vector<long long> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    int l = 0, r = n-1;
    long long ans = 0;
    while(l < r){
        if(a[l]+a[r]<=p){
            ans+=r-l;
            l++;
        } else r--;
    }
    cout << ans;
}
