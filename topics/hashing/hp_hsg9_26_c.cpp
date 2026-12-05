#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; long long m; cin >> n >> m;
    vector<long long> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    unordered_map<long long, int> freq;
    long long ans = 0;
    for(int i = 0; i<n; i++){
        a[i] = (a[i]%m + m)%m;
        if(freq.count((m-a[i])%m)) ans+=freq[(m-a[i])%m];
        freq[a[i]]++;
    }
    cout << ans;
}
