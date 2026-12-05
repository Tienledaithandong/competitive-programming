#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    long long sum = 0, j = 0, mx = 0;
    for(int i = 0; i<n; i++){
        sum+=a[i];
        if(i>=k-1){
            mx = max(mx, sum);
            sum-=a[j++];
        }
    }
    cout << mx;
}
