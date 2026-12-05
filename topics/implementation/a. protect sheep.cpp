#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int r, c; cin >> r >> c;
    vector<vector<char>> g(r+1, vector<char>(c+1));
    for(int i = 0; i<r; i++){
        for(int j = 0; j<c; j++){
            cin >> g[i][j];
        }
    }
    int dx[4] = {-1,0,1,0};
    int dy[4] = {0,1,0,-1};
    for(int i = 0; i<r; i++){
        for(int j = 0; j<c; j++){
            if(g[i][j] == 'W'){
                for(int k = 0; k<4; k++){
                    int xx = i + dx[k];
                    int yy = j + dy[k];
                    if(xx >= 0 && xx < r && yy >= 0 && yy < c){
                        if(g[xx][yy] == 'S'){
                            cout << "No";
                            return 0;
                        }
                        if(g[xx][yy] == '.'){
                            g[xx][yy] = 'D';
                        }
                    }
                }
            }
        }
    }
    cout << "Yes\n";
    for(int i = 0; i<r; i++){
        for(int j = 0; j<c; j++){
            cout << g[i][j];
        }
        cout << "\n";
    }
}
