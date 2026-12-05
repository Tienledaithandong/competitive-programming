#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<vector<int>> a(n, vector<int>(n));
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            vector<bool> seen(2*n+5);
            for(int k = 0; k<j; k++){
                seen[a[i][k]] = true;
            }
            for(int k = 0; k<i; k++){
                seen[a[k][j]] = true;
            }
            int mex = 0;
            while(seen[mex]) mex++;
            a[i][j] = mex;
        }
    }
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }
}
