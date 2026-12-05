#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;
int dp[1<<24], p1[1<<24], p2[1<<25];
int n, dist[25][25];
int path[100], sz;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int sx, sy; cin >> sx >> sy;
    cin >> n;
    int px[24], py[24];
    for(int i = 0; i<n; i++) cin >> px[i] >> py[i];
    for(int i = 0; i<n; i++){
        int dx = px[i]-sx, dy = py[i]-sy;
        dist[n][i] = dist[i][n] = dx*dx+dy*dy;
        for(int j = 0; j<n; j++){
            dx = px[i]-px[j];
            dy = py[i]-py[j];
            dist[i][j] = dx*dx + dy*dy;
        }
    }
    dp[0] = 0;
    for(int mask = 1; mask<(1<<n); mask++){
        dp[mask] = INF;
        int j = __builtin_ctz(mask);
        int cost = dp[mask^(1<<j)]+2*dist[n][j];
        if(cost < dp[mask]){
            dp[mask] = cost;
            p1[mask] = j;
            p2[mask] = -1;
        }
        for(int k = j+1; k<n; k++){
            if(!(mask & (1<<k))) continue;
            cost = dp[mask^(1<<j)^(1<<k)] + dist[n][j] + dist[j][k] + dist[k][n];
            if(cost < dp[mask]){
                dp[mask] = cost;
                p1[mask] = j;
                p2[mask] = k;
            }
        }
    }
    cout << dp[(1<<n)-1] << "\n";
    sz = 0;
    path[sz++] = n;
    int mask = (1<<n)-1;
    while(mask){
        int nxt = mask;
        if(p2[mask]>=0){
            path[sz++] = p2[mask];
            nxt ^= (1<<p2[mask]);
        }
        path[sz++] = p1[mask];
        nxt ^= (1<<p1[mask]);
        path[sz++] = n;
        mask = nxt;
    }
    for(int i = sz-1; i>=0; i--){
        cout << (path[i]+1)%(n+1) << " ";
    }
}

