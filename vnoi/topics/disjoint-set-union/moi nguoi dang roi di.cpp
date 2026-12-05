#include <bits/stdc++.h>

using namespace std;

vector<int> p;

int find(int x){
	if(x==p[x]) return x;
	return p[x] = find(p[x]);
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m; cin >> n >> m;
	p.resize(n+2);
	for(int i = 1; i<=n+1; i++) p[i]=i;
	for(int i = 0; i<m; i++){
		char c; int x;
		cin >> c >> x;
		if(c == '?'){
			x = find(x);
			if(x == n+1) cout << -1 << "\n";
			else cout << x << "\n";
		}else{
			p[x]=find(x+1);
		}
	}
}