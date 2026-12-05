#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin >> t;
	while(t--){
		int n, m; cin >> n >> m;
		vector<vector<int>> a(n, vector<int>(m));
		for(int i = 0; i<n; i++){
			for(int j = 0; j<m; j++){
				cin >> a[i][j];
			}
		}
		int dx[4] = {-1,0,1,0};
		int dy[4] = {0,1,0,-1};
		vector<vector<bool>> vis(n, vector<bool>(m, false));
		int mx = 0;
		for(int i = 0; i<n; i++){
			for(int j = 0; j<m; j++){
				if(!vis[i][j] && a[i][j]>0){
					queue<pair<int,int>> q;
					q.push({i, j});
					vis[i][j]=true;
					int sum = a[i][j];
					while(!q.empty()){
						auto [x, y] = q.front();
						q.pop();
						for(int i = 0; i<4; i++){
							int xx = x + dx[i];
							int yy = y + dy[i];
							if(xx >= 0 && xx<n && yy>=0 && yy<m && !vis[xx][yy] && a[xx][yy]>0){
								vis[xx][yy]=true;
								sum+=a[xx][yy];
								q.push({xx,yy});
							}
						}
					}
					mx = max(mx, sum);
				}
			}
		}
		cout << mx << "\n";
	}
}