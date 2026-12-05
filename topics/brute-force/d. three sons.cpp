#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("input.txt","r",stdin);
    freopen("output.txt","w",stdout);
    int n, m; cin >> n >> m;
    vector<vector<int>> C(n+1,vector<int>(m+1));
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=m; j++){
            cin >> C[i][j];
        }
    }
    int a, b, c; cin >> a >> b >> c;
    vector<int> sumr(n+1), sumc(m+1);
    for(int i = 1; i<=n; i++){
        sumr[i] = sumr[i-1];
        for(int j = 1; j<=m; j++) sumr[i] += C[i][j];
    }
    for(int j = 1; j<=m; j++){
        sumc[j] = sumc[j-1];
        for(int i = 1; i<=n; i++) sumc[j] += C[i][j];
    }
    int cnt = 0;
    for(int i = 1; i<n; i++){
        for(int j = i+1; j<n; j++){
            int s1 = sumr[i];
            int s2 = sumr[j]-sumr[i];
            int s3 = sumr[n]-sumr[j];
            if(s1 == a && s2 == b && s3 == c ||
               s1 == a && s2 == c && s3 == b ||
               s1 == b && s2 == a && s3 == c ||
               s1 == b && s2 == c && s3 == a ||
               s1 == c && s2 == a && s3 == b ||
               s1 == c && s2 == b && s3 == a){
                   cnt++;
               }
        }
    }
    for(int i = 1; i<m; i++){
        for(int j = i+1; j<m; j++){
            int s1 = sumc[i];
            int s2 = sumc[j]-sumc[i];
            int s3 = sumc[m]-sumc[j];
            if(s1 == a && s2 == b && s3 == c ||
               s1 == a && s2 == c && s3 == b ||
               s1 == b && s2 == a && s3 == c ||
               s1 == b && s2 == c && s3 == a ||
               s1 == c && s2 == a && s3 == b ||
               s1 == c && s2 == b && s3 == a){
                   cnt++;
               }
        }
    }
    cout << cnt;
}

