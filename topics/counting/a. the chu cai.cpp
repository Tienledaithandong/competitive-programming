#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("THECHU.INP","r",stdin);
	freopen("THECHU.OUT","w",stdout);
	int t; cin >> t;
	while(t--){
		int k; cin >> k;
		vector<int> c(k);
		for(int i = 0; i<k; i++) cin >> c[i];
		bool ok = false;
		int cnt = 0;
		for(int i = 0; i<k; i++){
			if(c[i]>=3) ok = true;
			else if(c[i]>=2)cnt++;
		}
		if(cnt>=2) ok = true;
		if(ok) cout << "YES\n";
		else cout << "NO\n";
	}
}