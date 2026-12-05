#include <bits/stdc++.h>

using namespace std;

struct DSU{
	vector<int> p, sz, mx, mn;
	DSU(int n){
		p.resize(n+1);
		mx.resize(n+1);
		mn.resize(n+1);
		sz.assign(n+1, 1);
		iota(p.begin(), p.end(), 0);
		iota(mx.begin(), mx.end(), 0);
		iota(mn.begin(), mn.end(), 0);
	}
	int find(int x){
		if(x == p[x]) return x;
		return p[x] = find(p[x]);
	}
	void unite(int u, int v){
		u = find(u);
		v = find(v);
		if(u != v){
			if(sz[u] > sz[v]) swap(u,v);
			sz[v]+=sz[u];
			p[u]=v;
			mx[v] = max(mx[u], mx[v]);
			mn[v] = min(mn[u], mn[v]); 
		}
	}
};

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m; cin >> n >> m;
	DSU dsu(n);
	for(int i = 0; i<m; i++){
		string s; cin >> s;
		if(s == "union"){
			int u, v; cin >> u >> v;
			dsu.unite(u,v);
		}else{
			int x; cin >> x;
			x = dsu.find(x);
			cout << dsu.mn[x] << " " << dsu.mx[x] << " " << dsu.sz[x] << "\n";
		}
	}
}