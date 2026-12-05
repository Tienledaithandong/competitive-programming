#include <bits/stdc++.h>

using namespace std;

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
		if(u != v){
			if(sz[u] > sz[v]) swap(u, v);
			sz[v]+=sz[u];
			p[u]=v;
		}
	}
};

vector<int> nxt_p;

int find_nxt(int x){
	if(x == nxt_p[x]) return nxt_p[x];
	return nxt_p[x] = find_nxt(nxt_p[x]);
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, q; cin >> n >> q;
	nxt_p.resize(n+2);
	DSU dsu(n);
	for(int i = 1; i<=n+1; i++) nxt_p[i]=i;
	for(int i = 0; i<q; i++){
		int t, u, v; cin >> t >> u >> v;
		if(t == 1){
			dsu.unite(u, v);
		}
		if(t == 2){
			int nxt = find_nxt(u);
			while(nxt < v){
				dsu.unite(nxt, nxt+1);
				nxt_p[nxt]=find_nxt(nxt_p[nxt+1]);
				nxt = find_nxt(nxt);
			}
		}
		if(t == 3){
			u = dsu.find(u);
			v = dsu.find(v);
			if(u == v){
				cout << "YES\n";
			} else cout << "NO\n";
		}
	}
}