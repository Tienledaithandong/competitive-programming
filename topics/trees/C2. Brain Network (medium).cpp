#include <bits/stdc++.h>
using namespace std;

int n, m;
vector<vector<int>> adj;

vector<int> dist(int start){
    vector<int> d(n+1, -1);
    d[start] = 0;
    queue<int> q;
    q.push(start);
    while(!q.empty()){
        int u = q.front();
        q.pop();
        for(int v: adj[u]){
            if(d[v]==-1){
                d[v] = d[u]+1;
                q.push(v);
            }
        }
    }
    return d;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m;
    adj.resize(n+1);
    for(int i = 0; i<m; i++){
        int u, v; cin >> u >> v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int> A = dist(1);
    int posA = 0, endA = 0;
    for(int i = 1; i<=n; i++) {
        if(endA < A[i]){
            posA = i;
            endA = A[i];
        }
    }
    int mx = endA;
    vector<int> B = dist(posA);
    for(int i = 1; i<=n; i++) mx = max(mx, B[i]);
    cout << mx;
}
