#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, l, r; cin >> n >> l >> r;
    vector<long long> a(n+1), res;
    for(int i = 1; i<=n; i++){
        cin >> a[i];
    }
    for(int i = l; i<=r; i++){
        long long tmp = a[i];
        long long pr = 1;
        while(tmp>0){
            pr *= tmp%10;
            tmp/=10;
        }
        if(pr != 0 && a[i]%pr==0) res.push_back(a[i]);
    }
    if(res.empty()) cout << -1;
    else for(long long i: res) cout << i << " ";
}
