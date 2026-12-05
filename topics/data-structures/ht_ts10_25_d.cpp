#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, p, q; cin >> n >> p >> q;
    vector<int> a(n+1);
    vector<long long> pref(n+1);
    for(int i = 1; i<=n; i++){
        cin >> a[i];
        pref[i] = pref[i-1]+a[i];
    }
    deque<int> dq;
    long long ans = -4e18;
    for(int r = p; r<=n; r++){
        while(!dq.empty() && pref[dq.back()]>=pref[r-p]) dq.pop_back();
        dq.push_back(r-p);
        while(!dq.empty() && dq.front() < r-q) dq.pop_front();
        ans = max(ans, pref[r]-pref[dq.front()]);
    }
    cout << ans;
}
