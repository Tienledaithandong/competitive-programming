#include <bits/stdc++.h>

using namespace std;

struct Edge{
	int u, v, w;
};

struct DSU{
	vector<int> p, sz;
	DSU(int n){
		p.resize(n+1);
		sz.assign(n+1,1);
		iota(p.begin(), p.end(), 0);
	}
	int find(int x){
		if(x == p[x]) return x;
		return p[x] = find(p[x]);
	}
	bool unite(int u, int v){
		u = find(u);
		v = find(v);
		if(u!=v){
			if(sz[u]>sz[v]) swap(u, v);
			sz[v]+=sz[u];
			p[u]=v;
			return true;
		}
		return false;
	}
};

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m; cin >> n >> m;
	vector<Edge> e;
	for(int i = 0; i<m; i++){
		int u, v, w; cin >> u >> v >> w;
		e.push_back({u, v, w});
	}
	sort(e.begin(), e.end(), [&](const Edge&a, const Edge&b){
		return a.w < b.w;
	});
	DSU dsu(n);
	int mx = 0;
	for(auto [u, v, w]: e){
		if(dsu.unite(u, v)){
			mx = max(mx, w);
		}
	}
	cout << mx;
}