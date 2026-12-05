#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		vector<int> a(n+1);
		vector<int> ans(n+1);
		vector<bool> vis(n+1);
		for(int i = 1; i<=n; i++) cin >> a[i];
		for(int i = 1; i<=n; i++){
			if(!vis[i]){
				int cnt = 0;
				vector<int> cmp;
				int t = i;
				while(!vis[t]){
					vis[t]=true;
					cmp.push_back(t);
					t = a[t];
					cnt++;
				}
				for(int i: cmp) ans[i]=cnt;
			}
		}
		for(int i = 1; i<=n; i++) cout << ans[i] << " ";
		cout << "\n";
	}
}