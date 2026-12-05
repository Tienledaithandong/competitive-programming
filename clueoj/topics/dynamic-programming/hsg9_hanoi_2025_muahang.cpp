#include <bits/stdc++.h>
using namespace std;

const long long INF = 4e18;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<int> a(n+1), t(n+1);
    vector<vector<int>> pos(m+1);
    for(int i = 1; i<=n; i++) {
        cin >> a[i];
        pos[a[i]].push_back(i);
    }
    for(int i = 1; i<=n; i++) cin >> t[i];
    vector<long long> dp;
    for(int i: pos[1]) dp.push_back(t[i]);
    for(int k = 2; k<=m; k++){
        auto &v1 = pos[k-1];
        auto &v2 = pos[k];
        vector<long long> ndp((int)v2.size(), INF);
        long long best = INF;
        int j = 0;
        for(int i = 0; i<(int)v2.size(); i++){
            while(j<(int)v1.size() && v1[j]<v2[i]){
                best = min(best, dp[j]-v1[j]);
                j++;
            }
            if(best != INF){
                ndp[i] = min(ndp[i], t[v2[i]]+v2[i]+best);
            }
        }
        best = INF;
        j = v1.size()-1;
        for(int i = (int)v2.size()-1; i>=0; i--){
            while(j>=0 && v1[j]>v2[i]){
                best = min(best, dp[j]+v1[j]);
                j--;
            }
            if(best != INF){
                ndp[i] = min(ndp[i], t[v2[i]]-v2[i]+best);
            }
        }
        swap(dp, ndp);
    }
    cout << *min_element(dp.begin(), dp.end());
}
