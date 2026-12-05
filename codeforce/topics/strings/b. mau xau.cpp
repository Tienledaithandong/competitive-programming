#include <bits/stdc++.h>

using namespace std;

bool check(const string &s, const vector<int> &a){
	unordered_map<int,char> mp1;
	unordered_map<char,int> mp2;
	int n = s.size();
	for(int i = 0; i<n; i++){
		if(mp1.count(a[i])){
			if(mp1[a[i]]!=s[i]) return false;
		} else mp1[a[i]]=s[i];
		if(mp2.count(s[i])){
			if(mp2[s[i]]!=a[i]) return false;
		} else mp2[s[i]]=a[i];
	}
	return true;
}

int main(){
	ios_base::sync_with_stdio(false);
	cin.tie(nullptr);
	//freopen("MAUXAU.INP","r",stdin);
	//freopen("MAUXAU.OUT","w",stdout);
	int t; cin >> t;
	while(t--){
		int n; cin >> n;
		vector<int> a(n);
		for(int i = 0; i<n; i++) cin >> a[i];
		int q; cin >> q;
		while(q--){
			string s; cin >> s;
			int m = s.size();
			if(m!=n){
				cout << "NO";
				continue;
			}
			if(check(s, a)) cout << "YES\n";
			else cout << "NO\n";
		}
	}
}