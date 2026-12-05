#include <bits/stdc++.h>

using namespace std;

int ans = 0;
bool diag1[15], diag2[15], col[8];
vector<string> board(8);

void solve(int r){
    if(r == 8){
        ans++;
        return;
    }
    for(int c = 0; c<8; c++){
        if(board[r][c] == '*') continue;
        if(col[c] || diag1[r+c] || diag2[r-c+7]) continue;
        col[c] = true;
        diag1[r+c] = true;
        diag2[r-c+7] = true;
        solve(r+1);
        diag1[r+c] = false;
        diag2[r-c+7] = false;
        col[c] = false;
    }
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    for(int i = 0; i<8; i++){
        cin >> board[i];
    }
    solve(0);
    cout << ans;
}
