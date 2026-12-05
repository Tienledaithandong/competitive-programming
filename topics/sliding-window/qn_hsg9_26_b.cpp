#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i];
    }
    int sz = 0, j = 0, mx = 0;
    vector<int> cnt(4);
    for(int i = 0; i<n; i++){
        if(cnt[a[i]]==0) sz++;
        cnt[a[i]]++;
        while(sz>k){
            cnt[a[j]]--;
            if(cnt[a[j]]==0)sz--;
            j++;
        }
        if(sz == k) mx = max(mx, i-j+1);
    }
    cout << mx;
}
