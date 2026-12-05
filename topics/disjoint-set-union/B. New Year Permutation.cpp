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
		if(x == p[x]) return p[x];
		return p[x] = find(p[x]);
	}
	void unite(int u, int v){
		u = find(u);
		v = find(v);
		if(u!=v){
			if(sz[u]>sz[v])swap(u, v);
			sz[v]+=sz[u];
			p[u]=v;
		}
	}
};

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n; cin >> n;
	vector<int> a(n+1);
	DSU dsu(n);
	for(int i = 1; i<=n; i++) cin >> a[i];
	for(int i = 1; i<=n; i++){
		string s; cin >> s;
		for(int j = 1; j<=n; j++){
			if(s[j-1]=='1'){
				dsu.unite(i,j);
			}
		}
	}
	unordered_map<int,vector<int>> cmp;
	for(int i = 1; i<=n; i++){
		cmp[dsu.find(i)].push_back(i);
	}
	vector<int> ans(n+1);
	for(auto c: cmp){
		vector<int> &pos = c.second;
		vector<int> vals;
		for(int i: pos) vals.push_back(a[i]);
		sort(pos.begin(), pos.end());
		sort(vals.begin(), vals.end());
		for(size_t i=0; i<pos.size(); i++) ans[pos[i]] = vals[i];
	}
	for(int i = 1; i<=n; i++) cout << ans[i] << " ";
}