#include <bits/stdc++.h>
using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n, m; cin >> n >> m;
	vector<int> r(n), c(m);
	char a[1005][1005];
	for(int i = 0; i<n; i++){
		for(int j = 0; j<m; j++){
			cin >> a[i][j];
			if(a[i][j] == '*'){
				r[i]++;
				c[j]++;
			}
		}
	}
	long long ans = 0;
	for(int i = 0; i<n; i++){
		for(int j = 0; j<m; j++){
			if(a[i][j]=='*') ans = ans + (r[i]-1)*(c[j]-1);
		}
	}
	cout << ans;
	return 0;
}