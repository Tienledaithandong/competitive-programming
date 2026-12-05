#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> a(n), b(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    for(int i = 0; i<n; i++) cin >> b[i];
    long long s = 0;
    for(int i = 0; i<n; i++){
        s += a[i]*b[i];
    }
    long long mx = s;
    for(int i = 0; i<n; i++){
        int l = i, r = i;
        long long tmp = s;
        while(l > 0 && r+1 < n){
            l--;
            r++;
            tmp -= a[l]*b[l]+a[r]*b[r];
            tmp += a[l]*b[r]+a[r]*b[l];
            mx = max(mx, tmp);
        }
    }
    for(int i = 1; i<n; i++){
        int l = i, r = i-1;
        long long tmp = s;
        while(l>0 && r+1<n){
            l--;
            r++;
            tmp -= a[l]*b[l]+a[r]*b[r];
            tmp += a[l]*b[r]+a[r]*b[l];
            mx = max(mx, tmp);
        }
    }
    cout << mx;
}
