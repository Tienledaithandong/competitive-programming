#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		vector<int> a(n), c(n);
		for(int i = 0; i<n; i++) cin >> a[i];
		for(int i = 0; i<n; i++) c[i]=a[i]-i-1;
		sort(c.begin(), c.end());
		c.erase(unique(c.begin(), c.end()), c.end());
		int m = c.size();
		int mx = 1, len = 1;
		for(int i = 1; i<m; i++){
			if(c[i]==c[i-1]+1) len++;
			else len = 1;
			mx = max(mx, len);
		}
		cout << mx << "\n";
	}
}