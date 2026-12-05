#include <bits/stdc++.h>

using namespace std;

struct DSU{
	vector<int> p, sz;
	vector<long long> sum;
	DSU(int n, vector<long long> &val){
		p.resize(n+1);
		sz.assign(n+1,1);
		iota(p.begin(), p.end(), 0);
		sum = val;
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
			sum[v]+=sum[u];
		}
	}
};

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n; cin >> n;
	vector<long long> a(n+1);
	for(int i = 1; i<=n; i++){
		cin >> a[i];
	}
	vector<int> order;
	for(int i = 0; i<n; i++){
		int x; cin >> x;
		order.push_back(x);
	}
	reverse(order.begin(), order.end());
	DSU dsu(n, a);
	vector<bool> vis(n+1,false);
	vector<long long> ans;
	ans.push_back(0LL);
	long long mx = 0;
	for(int i = 0; i<n-1; i++){
		int u = order[i];
		vis[u]=true;
		if(u>1 && vis[u-1])dsu.unite(u-1, u);
		if(u<n && vis[u+1])dsu.unite(u+1, u);
		u = dsu.find(u);
		mx = max(mx, dsu.sum[u]);
		ans.push_back(mx);
	}
	reverse(ans.begin(), ans.end());
	for(long long i: ans) cout << i << "\n";
}