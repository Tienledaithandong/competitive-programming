#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		vector<int> a(n+1);
		for(int i = 1; i<=n; i++) cin >> a[i];
		vector<int> nxt(n+2, n+1);
		for(int i = n-1; i>=1; i--){
			if(a[i]!=a[i+1]){
				nxt[i]=i+1;
			}else{
				nxt[i] = nxt[i+1];
			}
		}
		int q; cin >> q;
		while(q--){
			int l, r; cin >> l >> r;
			if(nxt[l]>r) cout << "-1 -1\n";
			else cout << l << " " << nxt[l] << "\n";
		}
		cout << "\n";
	}
}