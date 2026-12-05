#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int n; cin >> n;
	vector<int> a(n);
	int mx = -1e9, mn = 1e9;
	for(int i = 0; i<n; i++){
		cin >> a[i];
		mx = max(a[i], mx);
		mn = min(a[i], mn);
	}
	cout << mn << " " << mx;
}