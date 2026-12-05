#include <bits/stdc++.h>
using namespace std;
const long long INF = 4e18;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> a(n + 2);
    vector<int> L(n + 2), R(n + 2);
    vector<bool> del(n + 2, false);
    priority_queue<pair<long long,int>, vector<pair<long long, int>>> pq;
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        L[i] = i - 1;
        R[i] = i + 1;
        pq.push({a[i], i});
    }
    a[0] = a[n + 1] = -INF;
    L[0] = 0;
    R[n + 1] = n + 1;
    long long ans = 0;
    for(int k = 1; k <= (n + 1) / 2; k++){
        while(!pq.empty() && del[pq.top().second])
            pq.pop();
        auto [val, i] = pq.top();
        pq.pop();
        ans += val;
        cout << ans << '\n';
        int l = L[i], r = R[i];
        del[l] = del[r] = true;
        a[i] = a[l] + a[r] - a[i];
        L[i] = L[l];
        R[i] = R[r];
        R[L[i]] = i;
        L[R[i]] = i;
        pq.push({a[i], i});
    }
}

