#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n; cin >> n;
	vector<pair<int,int>> e;
	for(int i = 0; i<n-1; i++){
		int u, v; cin >> u >> v;
		e.push_back({u, v});
	}
	vector<int> c(n+1);
	for(int i = 1; i<=n; i++){
		int x; cin >> x;
		c[i]=x;
	}
	vector<pair<int,int>> bad;
	for(int i = 0; i<n-1; i++){
		int c1 = c[e[i].first];
		int c2 = c[e[i].second];
		if(c1 != c2){
			bad.push_back(e[i]);
		}
	}
	int m = bad.size();
	if(m>0){
		int root_u = bad[0].first;
		int root_v = bad[0].second;
		int ok_u = true, ok_v = true;
		for(int i = 1; i<m; i++){
			if(bad[i].first != root_u && bad[i].second != root_u) ok_u = false;
			if(bad[i].first != root_v && bad[i].second != root_v) ok_v = false; 
		}
		if(ok_u || ok_v){
			cout << "YES\n";
			if(ok_u) cout << root_u;
			else cout << root_v;
		} else cout << "NO";
		return 0;
	}
	cout << "YES\n";
	cout << 1;
	return 0;
}