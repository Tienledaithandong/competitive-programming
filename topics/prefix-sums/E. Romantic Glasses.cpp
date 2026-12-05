#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i];
    }
    set<long long> s;
    s.insert(0);
    long long pref = 0;
    for(int i = 0; i<n; i++){
        if(i%2==0) pref+=a[i];
        else pref-=a[i];
        if(s.count(pref)){
            cout << "YES\n";
            return;
        }else s.insert(pref);
    }
    cout << "NO\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
