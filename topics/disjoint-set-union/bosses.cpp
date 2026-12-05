#include <bits/stdc++.h>

using namespace std;

struct DSU{
	vector<int> p, sz, dist;
	DSU(int n){
		p.resize(n+1);
		sz.assign(n+1,1);
		dist.assign(n+1,0);
		iota(p.begin(), p.end(), 0);
	}
	int find(int x){
		if(x == p[x]) return x;
		int root = find(p[x]);
		dist[x] += dist[p[x]]; 
		return p[x] = root; 
	}
	void unite(int u, int v){
		u = find(u);
		v = find(v);
		if(u != v){
			if(sz[u] > sz[v]) swap(u, v);
			sz[v]+=sz[u];
			p[u]=v;
		}
	}
};

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, q; cin >> n >> q;
	DSU dsu(n);
	for(int i = 0; i<q; i++){
		int t; cin >> t;
		if(t == 1){
			int a, b; cin >> a >> b;
			dsu.p[a] = b;
			dsu.dist[a]=1;
		} else{
			int c; cin >> c;
			dsu.find(c);
			cout << dsu.dist[c] << "\n";
		}
	}
}