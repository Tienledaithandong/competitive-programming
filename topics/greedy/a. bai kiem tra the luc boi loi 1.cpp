#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("PACER.INP","r",stdin);
	freopen("PACER.OUT","w",stdout);
	int n, m; cin >> n >> m;
	int last = 0, pos = 0, ans = 0;
	for(int i = 0; i<n; i++){
		int a, b; cin >> a >> b;
		int point = a-last;
		if((a-last)%2==0 && b != pos) point--;
		if((a-last)%2==1 && b == pos) point--;
		last = a;
		pos = b;
		ans+=point;
	}
	if(last < m) ans+=m-last;
	cout << ans;
}