#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    set<int> s;
    for(int i = 0; i<n; i++) {
        int x; cin >> x;
        s.insert(x);
    }
    for(int i = 0; i<m; i++){
        int x, y; cin >> x >> y;
        s.erase(x);
        s.insert(y);
    }
    for(auto i: s) cout << i << " ";
}

