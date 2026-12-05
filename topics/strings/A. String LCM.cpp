#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        string s, t, s1, t1; cin >> s >> t;
        int n = s.size(), m = t.size();
        int lcm = n*m/__gcd(n,m);
        for(int i = 0; i<lcm/n; i++) s1 += s;
        for(int i = 0; i<lcm/m; i++) t1 += t;
        if(s1 == t1) cout<<s1<<"\n";
        else cout << -1 << "\n";
    }
}
