#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<vector<int>> adj(2*n+1);
    int idx = 2;
    unordered_map<string,int> mp;
    mp["polycarp"]=1;
    for(int i = 0; i<n; i++){
        string n1, s, n2; cin >> n1 >> s >> n2;
        for(char &c: n1) c = tolower(c);
        for(char &c: n2) c = tolower(c);
        if(!mp.count(n2)) mp[n2]=idx++;
        if(!mp.count(n1)) mp[n1]=idx++;
        int x = mp[n1];
        int y = mp[n2];
        adj[y].push_back(x);
    }
    vector<int> depth(idx+1);
    auto dfs = [&](auto &&dfs, int u)->void{
        depth[u] = 1;
        int mx = 0;
        for(int v: adj[u]){
            dfs(dfs, v);
            mx = max(mx, depth[v]);
        }
        depth[u] = 1+mx;
    };
    dfs(dfs,1);
    cout << depth[mp["polycarp"]];
}
