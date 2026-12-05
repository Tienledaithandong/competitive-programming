#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    int l = 0, r = n-1, cnt = 0;
    while(l<r){
        if(a[l]+a[r]==k) {
            cnt++;
            l++;
            r--;
        }
        else if(a[l]+a[r]>k) r--;
        else l++;
    }
    cout << cnt;
}
