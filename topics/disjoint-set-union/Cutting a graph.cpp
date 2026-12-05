#include <bits/stdc++.h>

using namespace std;

struct Queries{
	string s;
	int u, v;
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
	int n, m, q; cin >> n >> m >> q;
	for(int i = 0; i<m; i++){
		int u, v; cin >> u >> v;
	}
	DSU dsu(n);
	vector<Queries> qr(q);
	for(int i = 0; i<q; i++){
		cin >> qr[i].s >> qr[i].u >> qr[i].v;
	}
	vector<bool> ans(q);
	for(int i = q-1; i>=0; i--){
		if(qr[i].s == "cut"){
			dsu.unite(qr[i].u, qr[i].v);
		}else{
			int u = dsu.find(qr[i].u);
			int v = dsu.find(qr[i].v);
			if(u == v) ans[i]=true;
			else ans[i]=false;
		}
	}
	for(int i = 0; i<q; i++){
		if(qr[i].s=="ask") cout << (ans[i]==1 ? "YES" : "NO") << "\n";
	}
}