#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<vector<int>> a(n+1,vector<int>(m+1));
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=m; j++){
            char x; cin >> x;
            if(x == '+') a[i][j] = 1;
            else if(x == '-') a[i][j] = -1;
            else a[i][j] = 0;
        }
    }
    vector<vector<int>> pref_row(n+1, vector<int>(m+1)), pref_col(n+1, vector<int>(m+1));
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=m; j++){
            pref_row[i][j] = pref_row[i][j-1]+a[i][j];
        }
    }
    for(int i = 1; i<=m; i++){
        for(int j = 1; j<=n; j++){
            pref_col[j][i] = pref_col[j-1][i] + a[j][i];
        }
    }
    int xx = 0, yy = 0;
    long long mx = -4e18;
    for(int i= 1; i<=n; i++){
        for(int j = 1; j<=m; j++){
            int d = min({i, n-i+1, j, m-j+1});
            long long sum = 0;
            for(int k = 1; k<=d; k++){
                if(k == 1){
                    sum += a[i][j]*(d-k+1);
                } else {
                    int xlu = i-k+1;
                    int ylu = j-k+1;
                    int xru = i-k+1;
                    int yru = j+k-1;
                    int xlb = i+k-1;
                    int ylb = j-k+1;
                    int xrb = i+k-1;
                    int yrb = j+k-1;
                    sum += 1LL*(pref_row[xrb][yrb]-pref_row[xlb][ylb-1]+
                           pref_row[xru][yru]-pref_row[xlu][ylu-1]+
                           pref_col[xrb-1][yrb]-pref_col[xru][yru]+
                           pref_col[xlb-1][ylb]-pref_col[xlu][ylu])*(d-k+1);
                }
            }
            mx = max(mx, sum);
        }
    }
    cout << mx;
}
