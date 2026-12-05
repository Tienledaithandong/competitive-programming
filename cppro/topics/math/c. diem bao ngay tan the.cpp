#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("TANTHE.INP","r",stdin);
	freopen("TANTHE.OUT","w",stdout);
	int n; cin >> n;
	vector<int> a(n);
	for(int i = 0; i<n; i++){
		cin >> a[i];
	}
	int x = 0;
	for(int i : a) x = (x/i+1)*i;
	cout << x;
}