#include<bits/stdc++.h>

const int INF = 1e9;

struct State{
    int nums;
    int wt;
};

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, x; cin >> n >> x;
    vector<int> w(n);
    for(int i = 0; i<n; i++) cin >> w[i];
    vector<State> dp(1<<n, {INF, INF});
    dp[0] = {1, 0};
    for(int mask = 0; mask < (1<<n); mask++){
        if(dp[mask].nums == INF) continue;
        for(int i = 0; i<n; i++){
            if(mask & (1<<i)) continue;
            int new_mask = mask | (1<<i);
            State cur = dp[mask];
            State cand;
            if(cur.wt + w[i] <= x){
                cand = {cur.nums, cur.wt + w[i]};
            } else {
                cand = {cur.nums + 1, w[i]};
            }
            if(cand.nums < dp[new_mask].nums ||
               cand.nums == dp[new_mask].nums && cand.wt < dp[new_mask].wt){
                   dp[new_mask] = cand;
            }
        }
    }
    cout << dp[(1<<n)-1].nums;
}
