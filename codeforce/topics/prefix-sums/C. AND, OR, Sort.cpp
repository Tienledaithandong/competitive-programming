#include <bits/stdc++.h>

using namespace std;

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		string s; cin >> s;
		int cnt0 = 0 ;
		for(char c: s) if(c == '0') cnt0++;
		if(s[0]=='1') cout << cnt0 << "\n";
		else{
			vector<int> pref(n), suf(n+1);
			for(int i = 1; i<n; i++){
				pref[i]=pref[i-1];
				if(s[i]=='1') pref[i]++;
			}
			for(int i = n-1; i>=0; i--){
				suf[i]=suf[i+1];
				if(s[i]=='0') suf[i]++;
			}
			int mn = 2e5+5;
			for(int i = 1; i<n; i++){
				mn = min(mn, pref[i-1]+suf[i+1]);
			}
			cout << mn << "\n";
		}
	}
}