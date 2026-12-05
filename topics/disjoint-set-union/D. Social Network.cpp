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
	int n, q; cin >> n >> q;
	vector<pair<int,int>> qr(q+1);
	for(int i = 0; i<q; i++) cin >> qr[i].first >> qr[i].second; 
	for(int i = 1; i<=q; i++){
		DSU dsu(n);
		for(int j = 0; j<i; j++){
			dsu.unite(qr[j].first, qr[j].second);
		}
		vector<int> cmp;
		for(int u = 1; u<=n; u++){
			if(dsu.find(u)==u) cmp.push_back(dsu.sz[u]);
		}
		int c = cmp.size(), sum = 0;
		int extra = i-(n-c);
		sort(cmp.rbegin(), cmp.rend());
		for(int k = 0; k<=extra && k<c; k++){
			sum+=cmp[k];
		}
		cout << sum-1 << "\n";
	}
}