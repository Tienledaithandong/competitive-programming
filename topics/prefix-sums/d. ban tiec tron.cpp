#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("PARTY.INP","r",stdin);
	freopen("PARTY.OUT","w",stdout);
	int n, d; cin >> n >> d;
	vector<int> a(3*n+1);
	for(int i = 1; i<=n; i++) {
		cin >> a[i];
		a[i+n] = a[i];
		a[i+2*n] = a[i];
	}
	vector<long long> pref(3*n+1);
	for(int i = 1; i<=3*n; i++){
		pref[i]=pref[i-1]+a[i];
	}
	long long ans = 0;
	for(int i = 1; i<=n; i++){
		int pos = i+n;
		long long sum = pref[pos+d]-pref[pos-d-1];
		sum-=a[i];
		long long c = 2LL*d*a[i]-sum;
		ans+=max(0LL, c);
	}
	cout << ans;
}