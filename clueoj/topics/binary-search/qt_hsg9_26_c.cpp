#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    auto check = [&](int k)->bool{
        vector<int> tmp = a;
        sort(tmp.begin(), tmp.begin()+k);
        sort(tmp.begin()+k, tmp.end());
        int l = 0, r = k;
        while(l<k && r<n){
            if(tmp[l]<tmp[r]) l++;
            r++;
        }
        return l == k;
    };
    int l = 1, r = n/2, ans = -1;
    while(l<=r){
        int mid = l + (r-l)/2;
        if(check(mid)) {
            ans = mid;
            l = mid+1;
        }
        else r = mid-1;
    }
    cout << ans;
}
