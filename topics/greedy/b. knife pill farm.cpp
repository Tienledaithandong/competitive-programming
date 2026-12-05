#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, m; cin >> n >> m;
    vector<long long> a(n);
    priority_queue<long long> pq;
    long long ans = -4e18, sum = 0;
    for(int i = 0; i<n; i++){
        cin >> a[i];
        if(i >= m-1){
            ans = max(ans, m*a[i]-sum);
        }
        sum+=a[i];
        pq.push(a[i]);
        if(pq.size() > m-1){
            sum -= pq.top();
            pq.pop();
        }
    }
    cout << ans << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
