#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    char a[2][2];
    int sx, sy;
    for(int i = 0; i<2; i++){
        for(int j = 0; j<2; j++){
            cin >> a[i][j];
            if(a[i][j]=='A'){
                sx = i;
                sy = j;
            }
        }
    }
    if(sx-1>=0 && a[sx-1][sy]=='D') cout << "Yes";
    else if(sy-1>=0 && a[sx][sy-1]=='D') cout << "Yes";
    else if(sy+1<2 && a[sx][sy+1]=='D') cout << "Yes";
    else if(sx+1<2 && a[sx+1][sy]=='D') cout << "Yes";
    else cout << "No";
}
