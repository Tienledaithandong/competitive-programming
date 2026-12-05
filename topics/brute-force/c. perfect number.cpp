#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("PERFECT.INP","r",stdin);
	freopen("PERFECT.OUT","w",stdout);
	int k; cin >> k;
	int i = 1;
	while(k>0){
		i++;
		int t = i, sum = 0;
		while(t>0){
			sum+=t%10;
			t/=10;
		}
		if(sum == 10) k--;
	}
	cout << i;
}