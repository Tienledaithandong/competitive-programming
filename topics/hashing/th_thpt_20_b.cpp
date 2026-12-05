#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    freopen("CAU2.INP","r",stdin);
    freopen("CAU2.OUT","w",stdout);
    int n; cin >> n;
    vector<int> a(n);
    unordered_map<int,int> freq;
    int mx = 0;
    for(int i = 0; i<n; i++) {
        cin >> a[i];
        freq[a[i]]++;
        mx = max(mx, freq[a[i]]);
    }
    cout << mx;
}
