#include <bits/stdc++.h>
using namespace std;

const int MAXN = 2e5+5;
const int LOG = 20;
int depth[MAXN];
int up[MAXN][LOG];

int lca(int u, int v){
    if(depth[u]<depth[v]) swap(u,v);
    int diff = depth[u]-depth[v];
    for(int i = 0; i<LOG; i++){
        if((diff>>i)&1) u = up[u][i];
    }
    if(u==v) return u;
    for(int i = LOG-1; i>=0; i--){
        if(up[u][i]!=up[v][i]){
            u = up[u][i];
            v = up[v][i];
        }
    }
    return up[u][0];
}

int dist(int u, int v){
    return depth[u]+depth[v]-2*depth[lca(u,v)];
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    depth[1] = 0;
    for(int j = 0; j<LOG; j++) up[1][j] = 1;
    int u = 1, v = 1, D = 0;
    for(int i = 2; i<=n; i++){
        int p; cin >> p;
        depth[i] = depth[p]+1;
        up[i][0] = p;
        for(int k = 1; k<LOG; k++) up[i][k] = up[up[i][k-1]][k-1];
        int du = dist(u,i);
        int dv = dist(v,i);
        if(du > D){
            D = du;
            v = i;
        }else if(dv > D){
            D = dv;
            u = i;
        }
        cout << D << " ";
    }
}
