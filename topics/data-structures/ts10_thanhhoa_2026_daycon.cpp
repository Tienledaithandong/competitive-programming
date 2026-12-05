#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, u, v; cin >> n >> u >> v;
    vector<int> a(n+1);
    for(int i = 1; i<=n; i++) cin >> a[i];
    vector<long long> pref(n+1);
    for(int i = 1; i<=n; i++) pref[i] = pref[i-1]+a[i];
    deque<int> dq;
    long long ans = -1e18;
    for(int i = u; i<=n; i++){
        int p = i-u;
        while(!dq.empty() && pref[dq.back()]>=pref[p]) dq.pop_back();
        dq.push_back(p);
        while(!dq.empty() && dq.front() < i-v) dq.pop_front();
        ans = max(ans, pref[i]-pref[dq.front()]);
    }
    cout << ans;
}
