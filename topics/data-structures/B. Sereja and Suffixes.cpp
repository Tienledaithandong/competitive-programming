#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    reverse(a.begin(), a.end());
    set<int> s;
    vector<int> ans(n+1);
    for(int i = 0; i<n; i++){
        s.insert(a[i]);
        ans[i+1] = s.size();
    }
    while(m--){
        int x; cin >> x;
        cout << ans[n-x+1] << "\n";
    }
}

