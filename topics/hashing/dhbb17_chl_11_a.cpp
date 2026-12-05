#include <bits/stdc++.h>

using namespace std;

mt19937_64 rng(
    chrono::steady_clock::now().time_since_epoch().count()
);

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    int m; cin >> m;
    vector<int> b(m);
    for(int i = 0; i<m; i++) cin >> b[i];
    vector<int> vals = a;
    vals.insert(vals.end(), b.begin(), b.end());
    sort(vals.begin(), vals.end());
    vals.erase(unique(vals.begin(), vals.end()), vals.end());
    int d = n+m;
    vector<unsigned long long> w(d);
    for(int i = 0; i<d; i++) w[i] = rng();
    vector<unsigned long long> pref_a(n+1), pref_b(m+1);
    for(int i = 0; i<n; i++){
        int id = lower_bound(vals.begin(), vals.end(), a[i]) - vals.begin();
        pref_a[i+1] = pref_a[i] + w[id];
    }
    for(int i = 0; i<m; i++){
        int id = lower_bound(vals.begin(), vals.end(), b[i]) - vals.begin();
        pref_b[i+1] = pref_b[i] + w[id];
    }
    for(int k = min(n,m); k>=1; k--){
        unordered_map<unsigned long long, int> mp;
        for(int i = 0; i+k<=n; i++){
            unsigned long long h = pref_a[i+k]-pref_a[i];
            mp[h] = i;
        }
        for(int j = 0; j+k<=m; j++){
            unsigned long long h = pref_b[j+k]-pref_b[j];
            if(mp.count(h)){
                cout << k << " " << mp[h]+1 << " " << j+1;
                return 0;
            }
        }
    }
    cout << "0 -1 -1";
    return 0;
}
