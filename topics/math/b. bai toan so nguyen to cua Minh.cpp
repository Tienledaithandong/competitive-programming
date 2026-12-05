#include <bits/stdc++.h>

const int MAX = 1005;

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("SNT.INP","r",stdin);
	freopen("SNT.OUT","w",stdout);
	vector<bool> is_prime(MAX, true);
	is_prime[1] = is_prime[0] = false;
	for(int i = 2; i*i<MAX; i++){
		if(is_prime[i])
		for(int j = i*i; j<MAX; j+=i) is_prime[j]=false;
	}
	vector<int> p;
	for(int i = 2; i<MAX; i++) if(is_prime[i]) p.push_back(i);
	int n, k; cin >> n >> k;
	int m = p.size(), cnt=0;
	for(int i = 0; i<m-1; i++){
		int num = 1+p[i]+p[i+1];
		if(num <= n && is_prime[num])cnt++;
		if(cnt >= k){
			cout << "YES";
			return 0;
		}
	}
	cout << "NO";
	return 0;
}