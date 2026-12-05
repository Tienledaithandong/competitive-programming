#include <bits/stdc++.h>
const long long INF = 4e18;

using namespace std;

struct Edge{
	int u, v;
	long long w;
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
	void unite(int u, int v){
		u = find(u);
		v = find(v);
		if(u!=v){
			if(sz[u]>sz[v]) swap(u, v);
			sz[v]+=sz[u];
			p[u]=v;
		}
	}
};

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m; cin >> n >> m;
	vector<Edge> e;
	for(int i = 0; i<m; i++){
		int u, v, w; cin >> u >> v >> w;
		e.push_back({u,v,w});
	}
	sort(e.begin(), e.end(), [&](const Edge&a, const Edge&b){
		return a.w < b.w;
	});
	long long mn = INF;
	for(int i = 0; i<m; i++){
		if(i>0 && e[i].w == e[i-1].w) continue;
		DSU dsu(n);
		for(int j = i; j<m; j++){
			dsu.unite(e[j].u, e[j].v);
			if(dsu.sz[dsu.find(1)]==n){
				mn = min(mn, e[j].w-e[i].w);
				break;
			}
		}
	}
	if(mn == INF){
		cout << "NOT FOUND\n";
	} else cout << mn;
}