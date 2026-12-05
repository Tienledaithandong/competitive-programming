#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<long long> a(n+1);
    for(int i = 1; i<=n; i++) cin >> a[i];
    vector<long long> s(n+1), t(n+1), p(n+1);
    for(int i = 1; i<=n; i++){
        s[i] = s[i-1]+a[i];
        t[i] = t[i-1]+s[i];
        p[i] = p[i-1]+i;
    }
    auto prefix = [&](long long x)->long long{
        if(x <= 0) return 0;
        int i = upper_bound(p.begin(), p.end(), x) - p.begin() - 1;
        long long rem = x - p[i];
        return t[i]+s[rem];
    };
    while(q--){
        long long l, r; cin >> l >> r;
        cout << prefix(r) - prefix(l-1) << "\n";
    }
}
