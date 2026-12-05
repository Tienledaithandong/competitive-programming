#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<pair<long long, long long>> a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i].first >> a[i].second;
    }
    sort(a.begin(), a.end(),[&](const pair<long long, long long> x,
                                const pair<long long, long long> y){
         if(x.second == y.second) return x.first > y.first;
         return x.second < y.second;
    });
    priority_queue<pair<long long, long long>,
                vector<pair<long long, long long>>,
                greater<pair<long long, long long>>> pq;
    for(int i = 0; i<n; i++){
        pq.push(a[i]);
        if(pq.size() > a[i].second+k) pq.pop();
    }
    long long ans = 0;
    while(!pq.empty()){
        ans+=pq.top().first;
        pq.pop();
    }
    cout << ans;
}
