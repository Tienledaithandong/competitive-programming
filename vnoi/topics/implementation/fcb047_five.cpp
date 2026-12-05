#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> res;
    for(int i = 0; i<5; i++){
        int x; cin >> x;
        if(x == 1) res.push_back(i+1);
    }
    for(int i = (int)res.size()-1; i>=0; i--) cout << res[i];
}
