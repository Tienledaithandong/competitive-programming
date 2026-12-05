#include <bits/stdc++.h>

const long long INF = 4e18;

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<pair<long long, long long>> a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i].first >> a[i].second;
    }
    sort(a.begin(), a.end());
    long long cur = 0, ans = 0;
    int i = 0;
    priority_queue<long long, vector<long long>, greater<long long>> pq;
    while(i<n || !pq.empty()){
        if(pq.empty()){
            cur = max(cur, a[i].first);
        }
        while(i<n && a[i].first <= cur) {
            pq.push(a[i].second);
            i++;
        }
        if(pq.empty()) continue;
        long long rem = pq.top();
        pq.pop();
        long long nxt = (i<n ? a[i].first : INF);
        if(cur+rem <= nxt){
            cur += rem;
            ans += cur;
        } else{
            rem -= nxt - cur;
            cur = nxt;
            pq.push(rem);
        }
    }
    cout << ans;
}
