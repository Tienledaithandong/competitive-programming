#include <bits/stdc++.h>

using namespace std;

int n; vector<int> a;

bool check(int x){
    int mx = 0;
    int len1 = 0, len2 = 0;
    int prev_len = 0;
    for(int i = 0; i<n;){
        int j = i;
        while(j+1 < n && a[j+1]==a[j]) j++;
        int cur_len = j-i+1;
        if(prev_len > 0){
            mx = max(mx, 2*min(prev_len, cur_len));
        }
        prev_len = cur_len;
        i = j+1;
    }
    return mx >= x;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n;
    a.resize(n);
    for(int i = 0; i<n; i++){
        cin >> a[i];
    }
    int lo = 0, hi = n, ans = 0;
    while(lo <= hi){
        int mid = lo + (hi-lo)/2;
        if(check(mid)){
            ans = mid;
            lo = mid+1;
        } else hi = mid-1;
    }
    cout << ans;
}
