#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, d; cin >> n >> d;
    vector<pair<int,int>> a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i].first >> a[i].second;
    }
    vector<long long> pref(n+1);
    sort(a.begin(), a.end());
    for(int i = 0; i<n; i++){
        pref[i+1]=pref[i]+a[i].second;
    }
    long long mx = 0;
    for(int i = 0, j = 0; i<n; i++){
        while(j<n && a[j].first<a[i].first+d) j++;
        mx = max(mx, pref[j]-pref[i]);
    }
    cout << mx;
}
