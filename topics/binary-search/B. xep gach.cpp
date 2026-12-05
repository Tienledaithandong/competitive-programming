#include <bits/stdc++.h>

using namespace std;

long long n, k;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	//freopen("BRICK.INP","r",stdin);
	//freopen("BRICK.OUT","w",stdout);
	cin >> n >> k;
	long long lo = 1, hi = n;
	while(lo<=hi){
		long long p = lo + (hi-lo)/2;
		long long x = p*(p+3)/2;
		if(x>k+n){
			hi = p-1;
		} else if(x<k+n){
			lo = p+1;
		} else{
			cout << n-p;
			return 0;
		}
	}
	return 0;
}