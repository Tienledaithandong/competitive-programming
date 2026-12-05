#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++)cin>>a[i];
    sort(a.begin(), a.end());
    int j = 0;
    vector<int> max_left(n), max_right(n);
    for(int i = 0; i<n; i++){
        while(a[i]-a[j]>k)j++;
        int len = i-j+1;
        if(i == 0) max_left[i] = len;
        else max_left[i] = max(max_left[i-1], len);
    }
    j = n-1;
    for(int i = n-1; i>=0; i--){
        while(a[j]-a[i]>k)j--;
        int len = j-i+1;
        if(i == n-1) max_right[i] = len;
        else max_right[i] = max(max_right[i+1], len);
    }
    int ans = 0;
    ans = max(max_left[n-1], max_right[0]);
    for(int i = 0; i<n-1; i++){
        ans = max(ans, max_left[i]+max_right[i+1]);
    }
    cout << ans;
}
