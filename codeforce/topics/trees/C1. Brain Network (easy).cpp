#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<vector<int>> adj(n+1);
    for(int i = 0; i<m; i++){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    if(m!=n-1){
        cout << "no";
    }else{
        queue<int> q;
        q.push(1);
        vector<bool>vis(n+1,false);
        vis[1] = true;
        int cnt = 1;
        while(!q.empty()){
            int u = q.front();
            q.pop();
            for(int v: adj[u]){
                if(!vis[v]){
                    vis[v]=true;
                    cnt++;
                    q.push(v);
                }
            }
        }
        if(cnt == n){
            cout << "yes";
        }else cout << "no";
    }
}
