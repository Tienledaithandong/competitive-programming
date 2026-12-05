#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    deque<int> dq;
    for(int i = 1; i<=n; i++){
        dq.push_back(i);
    }
    while(q--){
        int x; cin >> x;
        vector<int> v;
        for(int i = 0; i<x; i++) {
            v.push_back(dq.front());
            dq.pop_front();
        }
        for(int i = 0; i<x; i++){
            dq.push_front(-v[i]);
        }
    }
    for(auto i: dq) cout << i << '\n';
}

