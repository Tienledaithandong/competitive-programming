#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<vector<int>> adj(n+1);
    for(int i = 1; i<n; i++){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> color(n+1,-1);
    queue<int> q;
    q.push(1);
    color[1] = 1;
    vector<int> cnt(2);
    while(!q.empty()){
        int u = q.front();
        q.pop();
        cnt[color[u]]++;
        for(int v: adj[u]){
            if(color[v]==-1){
                color[v] = color[u] ^ 1;
                q.push(v);
            }
        }
    }
    cout << 1LL*cnt[1]*cnt[0]-(n-1);
}
