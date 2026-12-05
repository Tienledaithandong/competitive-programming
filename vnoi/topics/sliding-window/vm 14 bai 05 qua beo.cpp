#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, l, d; cin >> n >> l >> d;
    vector<int> h(n);
    for(int i = 0; i<n; i++) cin >> h[i];
    deque<int> dqmn, dqmx;
    int j = 0;
    long long ans = 0;
    for(int i = 0; i<n; i++){
        while(!dqmn.empty() && h[dqmn.back()] > h[i]) dqmn.pop_back();
        dqmn.push_back(i);
        while(!dqmx.empty() && h[dqmx.back()] < h[i]) dqmx.pop_back();
        dqmx.push_back(i);
        while(h[dqmx.front()] - h[dqmn.front()] > d){
            j++;
            while(!dqmn.empty() && dqmn.front() < j) dqmn.pop_front();
            while(!dqmx.empty() && dqmx.front() < j) dqmx.pop_front();
        }
        if(i - j >= l) ans+=i-j-l+1;
    }
    cout << ans;
}
