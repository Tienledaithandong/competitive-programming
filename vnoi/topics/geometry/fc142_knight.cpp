#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int x1, y1; cin >> x1 >> y1;
    int x2, y2; cin >> x2 >> y2;
    int dx[8] = {-1,-2,-2,-1,1,2,2,1};
    int dy[8] = {-2,-1,1,2,2,1,-1,-2};
    for(int i = 0; i<8; i++){
        if(x1+dx[i] == x2 && y1+dy[i]==y2){
            cout << "Yes";
            return 0;
        }
    }
    cout << "No";
}
