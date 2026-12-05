#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		int k = 1;
		while(k<n)k*=2;
		for(int i = k-1; i>=0; i--) cout << i << " ";
		for(int i = k; i<=n; i++) cout << i << " ";
		cout << "\n";
	}
}