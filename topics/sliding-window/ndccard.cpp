#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    int mx = 0;
    for(int i = 0; i<n-2; i++){
        int l = i+1, r = n-1;
        while(l < r){
            int sum = a[i] + a[l] + a[r];
            if(sum > m){
                r--;
            } else {
                mx = max(mx, sum);
                l++;
            }
        }
        if(mx == m) break;
    }
    cout << mx;
}
