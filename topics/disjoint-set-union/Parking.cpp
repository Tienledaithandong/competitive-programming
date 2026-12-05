#include <bits/stdc++.h>

using namespace std;

vector<int> p;

int find(int x){
	if(x == p[x]) return x;
	return p[x] = find(p[x]);
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n; cin >> n;
	p.resize(n+2);
	for(int i = 1; i<=n; i++){
		p[i] = i;
	}
	p[n+1]=1;
	for(int i = 1; i<=n; i++){
		int x; cin >> x;
		int slot = find(x);
		cout << slot << " ";
		p[slot] = find(slot%n+1);
	}
}