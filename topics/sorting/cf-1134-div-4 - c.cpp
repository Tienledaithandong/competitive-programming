#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    vector<int> a(n), res(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    sort(a.begin(), a.end());
    vector<int> l, r;
    for(int i = 0; i<n; i++){
        if(i%2==0) l.push_back(a[i]);
        else r.push_back(a[i]);
    }
    sort(l.begin(), l.end());
    sort(r.rbegin(), r.rend());
    int n1 = l.size(), n2 = r.size();
    int cnt = (n>1 ? 2: 1);
    for(int i = 0; i+1<n1; i++) if(l[i]<l[i+1]) cnt++;
    for(int i = 0; i+1<n2; i++) if(r[i]>r[i+1]) cnt++;
    cout << cnt << "\n";
    for(int i = 0; i<n1; i++) cout << l[i] << " ";
    for(int i = 0; i<n2; i++) cout << r[i] << " ";
    cout << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
