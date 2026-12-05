#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int a, b; cin >> a >> b;
    int c, d; cin >> c >> d;
    int e, f; cin >> e >> f;
    vector<vector<bool>> vis(n+1,vector<bool>(n+1,false));
    for(int i = 1; i<=n; i++) vis[i][b] = true;
    for(int j = 1; j<=n; j++) vis[a][j] = true;
    for(int k = 1; k<=max(e, n-e); k++){
        if(a-k >= 1 && b-k >= 1) vis[a-k][b-k] = true;
        if(a+k <= n && b+k <= n) vis[a+k][b+k] = true;
        if(a-k >= 1 && b+k <= n) vis[a-k][b+k] = true;
        if(a+k <= n && b-k >= 1) vis[a+k][b-k] = true;
    }
    int dx[8] = {-1,-1,-1,0,1,1,1,0};
    int dy[8] = {-1,0,1,1,1,0,-1,-1};
    queue<pair<int,int>> q;
    q.push({c, d});
    while(!q.empty()){
        auto [x, y] = q.front();
        q.pop();

        if(x == e && y == f){
            cout << "YES";
            return 0;
        }
        for(int i = 0; i<8; i++){
            int xx = x + dx[i];
            int yy = y + dy[i];
            if(xx >= 1 && xx <= n && yy >= 1 && yy <= n && !vis[xx][yy]){
                vis[xx][yy] = true;
                q.push({xx, yy});
            }
        }
    }
    cout << "NO";
}
