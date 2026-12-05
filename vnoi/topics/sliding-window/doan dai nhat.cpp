#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, d; long long p; cin >> n >> p >> d;
    vector<long long> w(n+1), pref(n+1);
    for(int i = 1; i<=n; i++) {
        cin >> w[i];
        pref[i] = pref[i-1]+w[i];
    }
    vector<long long> B(n-d+2); // sum of d consecutive elements;
    for(int i = 1; i<=n-d+1; i++) B[i] = pref[i+d-1]-pref[i-1];
    int l = 1; int ans = 0;
    deque<int> dq;
    for(int r = 1; r<=n; r++){
        if(r>=d){
            int i = r-d+1;
            while(!dq.empty() && B[dq.back()] <= B[i]) dq.pop_back();
            dq.push_back(i);
        }
        while(r-l+1>=d && pref[r]-pref[l-1]-B[dq.front()]>p){
            l++;
            while(!dq.empty() && dq.front() < l) dq.pop_front();
        }
        ans = max(ans, r-l+1);
    }
    cout << ans;
}
