#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		vector<int> a(n+1);
		for(int i = 1; i<=n; i++){
			cin >> a[i];
		}
		string s; cin >> s;
		vector<bool> vis(n+1, false);
		vector<int> f(n+1);
		for(int i = 1; i<=n; i++){
			if(!vis[i]){
				int j = i;
				int cnt = 0;
				vector<int> ans;
				while(!vis[j]){
					vis[j]=true;
					if(s[j-1]=='0')cnt++;
					ans.push_back(j);
					j=a[j];
				}
				for(int i: ans) f[i]=cnt;
			}
		}
		for(int i = 1; i<=n; i++) cout << f[i] << " ";
		cout << "\n";
	}
}