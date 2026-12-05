#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; long long k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i];
    }
    unordered_map<int,int> freq;
    long long ans = 0;
    for(int i = 0; i<n; i++){
        if(freq.count(k-a[i])){
            ans+=freq[k-a[i]];
        }
        freq[a[i]]++;
    }
    cout << ans;
}
