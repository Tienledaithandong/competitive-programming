#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<int> a(n+2);
    while(q--){
        int l, r; cin >> l >> r;
        a[l]++;
        a[r+1]--;
    }
    for(int i = 1; i<=n; i++){
        a[i]+=a[i-1];
        if(a[i]%2==0) cout << 0 << " ";
        else cout << 1 << " ";
    }
}
