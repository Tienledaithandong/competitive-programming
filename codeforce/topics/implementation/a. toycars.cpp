#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int cnt = 0;
    vector<int> res;
    for(int i = 1; i<=n; i++){
        bool ok = true;
        for(int j = 1; j<=n; j++){
            int x; cin >> x;
            if(x == 1 || x == 3) ok = false;
        }
        if(ok){
            cnt++;
            res.push_back(i);
        }
    }
    cout << cnt << "\n";
    for(int i: res) cout << i << " ";
}
