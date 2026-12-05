#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k, t; cin >> n >> k >> t;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    long long last = 0, ans = 0;
    int i = 0;
    while(last < t){
        while(i<n && a[i]<=last){
            last = max(last, 1LL*a[i]+k);
            i++;
        }
        int nxt = (i<n) ? a[i] : t;
        nxt = min(nxt, t);
        ans += (nxt-last+k-1)/k;
        last += (nxt-last+k-1)/k*k;
    }
    cout << ans;
}
