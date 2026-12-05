#include <bits/stdc++.h>

using namespace std;

struct Edge{
	int u, v, c, id;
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
	int n, m; long long s; cin >> n >> m >> s;
	vector<Edge> e;
	for(int i = 1; i<=m; i++){
		int u, v, c; cin >> u >> v >> c;
		e.push_back({u, v, c, i});
	}
	sort(e.begin(), e.end(), [&](const Edge&a, const Edge&b){
		return a.c > b.c;
	});
	DSU dsu(n);
	vector<pair<int,int>> res;
	for(auto [u, v, c, id]: e){
		if(!dsu.unite(u, v)) res.push_back({c,id});
	}
	sort(res.begin(), res.end());
	vector<int> ans;
	long long sum = 0;
	for(auto [c, id]: res){
		if(sum+c>s)break;
		sum+=c;
		ans.push_back(id);
	}
	sort(ans.begin(), ans.end());
	cout << ans.size() << "\n";
	for(int i: ans) cout << i << " ";
}