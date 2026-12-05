#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> t(n);
    for(int i = 0; i<n; i++) cin >> t[i];
    sort(t.begin(), t.end());
    long long pref = 0;
    int ans = 0;
    for(int i = 0; i<n; i++){
        if(pref <= t[i]) {
            ans++;
            pref += t[i];
        }
    }
    cout << ans;
}
