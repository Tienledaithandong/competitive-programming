#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    int l = 0;
    long long sum = 0, mx = 0;
    for(int r = 0; r<n; r++){
        sum += a[r];
        if(r - l + 1 > k) sum -= a[l++];
        if(r - l + 1 >= k) mx = max(mx, sum);
    }
    cout << mx;
}
