#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> a(n), pref(n+1);
    for(int i = 0; i<n; i++){
        cin >> a[i];
        pref[i+1]=pref[i]+a[i];
    }
    long long s; cin >> s;
    long long k = pref[n]-s;
    if(k <= 0){
        cout << 0;
        return 0;
    }
    int ans = n+1;
    deque<int> dq;
    dq.push_back(0);
    for(int i = 1; i<=n; i++){
        while(!dq.empty() && pref[i]-pref[dq.front()]>=k){
            ans = min(ans, i - dq.front());
            dq.pop_front();
        }
        while(!dq.empty() && pref[dq.back()] >= pref[i]) dq.pop_back();
        dq.push_back(i);
    }
    if(ans == n+1) cout << -1;
    else cout << ans;
}
