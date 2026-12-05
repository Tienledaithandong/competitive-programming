#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<int> a(n), cnt(m+1);
    for(int i = 0; i<n; i++){
        cin >> a[i];
        if(a[i] <= m) cnt[a[i]]++;
    }
    int tar = n/m;
    int res = 0;
    int j = 0;
    for(int i = 1; i<=m; i++){
        while(cnt[i] < tar){
            while(a[j] <= m && cnt[a[j]]<=tar) j++;
            if(a[j] <= m){
                cnt[a[j]]--;
            }
            a[j] = i;
            cnt[i]++;
            j++;
            res++;
        }
    }
    cout << tar << " " << res << "\n";
    for(int x: a) cout << x << " ";
}
