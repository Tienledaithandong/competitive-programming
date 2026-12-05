#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<vector<int>> dist(n, vector<int>(n, -1));
    queue<pair<int,int>> q;
    dist[0][0] = 0;
    q.push({0,0});
    int dx[8] = {-2,-1,1,2,2,1,-1,-2};
    int dy[8] = {1,2,2,1,-1,-2,-2,-1};
    while(!q.empty()){
        auto [x, y] = q.front();
        q.pop();
        for(int i = 0; i<8; i++){
            int xx = x+dx[i];
            int yy = y+dy[i];
            if(xx >= 0 && xx<n && yy>=0 && yy<n && dist[xx][yy]==-1){
                dist[xx][yy] = dist[x][y]+1;
                q.push({xx, yy});
            }
        }
    }
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            cout << dist[i][j] << " ";
        }
        cout << "\n";
    }
}
