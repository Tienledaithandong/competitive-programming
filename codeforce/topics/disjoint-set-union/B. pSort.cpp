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
	vector<int> p(n+1), d(n+1);
	for(int i = 1; i<=n; i++) cin >> p[i];
	for(int i = 1; i<=n; i++) cin >> d[i];
	DSU dsu(n);
	for(int i = 1; i<=n; i++){
		for(int j = i+1; j<=n; j++){
			if(abs(i-j)==d[i] || abs(i-j)==d[j]) 
				dsu.unite(i, j);
		}
	}
	for(int i = 1; i<=n; i++){
		if(dsu.find(i)!=dsu.find(p[i])){
			cout << "NO";
			return 0;
		}
	}
	cout << "YES";
	return 0;
}