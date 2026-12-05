#include <bits/stdc++.h>
using namespace std;

const int MAX = 1e6+5;

int n, m;
vector<string> a;
int id[MAX], sz[MAX], vis[MAX];
int dx[] = {-1,0,1,0};
int dy[] = {0,1,0,-1};

int get_pos(int x, int y){
    return x*m+y;
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("GRID.INP","r",stdin);
    freopen("GRID.OUT","w",stdout);
    cin >> n >> m;
    a.resize(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    int cnt = 0;
    vector<int> q;
    q.reserve(n*m);
    for(int i = 0; i<n; i++){
        for(int j = 0; j<m; j++){
            int start = get_pos(i, j);
            if(a[i][j] != '#' || id[start] != 0) continue;
            cnt++;
            q.clear();
            q.push_back(start);
            id[start]=cnt;
            for(int j = 0; j<(int)q.size(); j++){
                int u = q[j];
                int x = u/m;
                int y = u%m;
                for(int d = 0; d<4; d++){
                    int xx = x+dx[d];
                    int yy = y+dy[d];
                    if(xx>=0 && xx<n && yy>=0 && yy<m){
                        int v = get_pos(xx, yy);
                        if(a[xx][yy]=='#' && id[v] == 0){
                            id[v] = cnt;
                            q.push_back(v);
                        }
                    }
                }
            }
            sz[cnt] = (int)q.size();
        }
    }
    int stamp = 0;
    long long ans = 0;
    for(int i = 0; i<n; i++){
        ++stamp;
        long long cur = 0;
        for(int j = 0; j<m; j++){
            if(a[i][j]=='.') cur++;
        }
        for(int x = max(0, i-1); x<=min(n-1,i+1); x++){
            for(int j = 0; j<m; j++){
                if(a[x][j]=='#'){
                    int u = id[get_pos(x,j)];
                    if(vis[u] != stamp){
                        vis[u] = stamp;
                        cur += sz[u];
                    }
                }
            }
        }
        ans = max(ans, cur);
    }
    for(int i = 0; i<m; i++){
        ++stamp;
        long long cur = 0;
        for(int j = 0; j<n; j++){
            if(a[j][i]=='.') cur++;
        }
        for(int x = max(0,i-1); x<=(m-1, i+1); x++){
            for(int j = 0; j<n; j++){
                if(a[j][x]=='#'){
                    int u = id[get_pos(j,x)];
                    if(vis[u] != stamp){
                        vis[u] = stamp;
                        cur += sz[u];
                    }
                }
            }
        }
        ans = max(ans, cur);
    }
    cout << ans;
}
