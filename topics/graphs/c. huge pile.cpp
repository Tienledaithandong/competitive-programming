#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n, k; cin >> n >> k;
    queue<int> q;
    q.push(n);
    int i = 0;
    unordered_set<int> s;
    s.insert(n);
    while(!q.empty()){
        int sz = q.size();
        while(sz--){
            int u = q.front();
            q.pop();
            if(u == k){
                cout << i << "\n";
                return;
            }
            if(u > k){
                int a, b;
                if(u % 2 == 0) a = b = u / 2;
                if(u % 2 != 0) {
                    a = u / 2;
                    b = u / 2 + 1;
                }
                if(a >= k && s.insert(a).second){
                    q.push(a);
                }
                if(b >= k && s.insert(b).second){
                    q.push(b);
                }
            }
        }
        i++;
    }
    cout << -1 << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
