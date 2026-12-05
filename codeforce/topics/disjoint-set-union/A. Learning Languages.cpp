#include <bits/stdc++.h>

using namespace std;

struct DSU{
	vector<int> p, sz;
	DSU(int n){
		p.resize(n+1);
		sz.assign(n+1,1);
		iota(p.begin(), p.end(),0);
	}
	int find(int x){
		if(x == p[x]) return x;
		return p[x] = find(p[x]);
	}
	void unite(int u, int v){
		u = find(u);
		v = find(v);
		if(u != v){
			if(sz[u]>sz[v]) swap(u,v);
			sz[v]+=sz[u];
			p[u]=v;
		}
	}
};

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m; cin >> n >> m;
	DSU dsu(n);
	vector<int> lang(m+1);
	bool ok = false;
	for(int i = 1; i<=n; i++){
		int k; cin >> k;
		if(k>0) ok = true;
		for(int j = 0; j<k; j++){
			int x; cin >> x;
			if(lang[x]==0){
				lang[x] = i;
			}else{
				dsu.unite(lang[x], i);
			}
		}
	}
	if(!ok) cout << n << '\n';
	else{
		int cnt = 0;
		for(int i = 1; i<=n; i++){
			if(dsu.find(i)==i){
				cnt++;
			}
		}
		cout << cnt - 1 << "\n";
	}
}