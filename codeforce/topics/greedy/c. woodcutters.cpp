#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> x(n+1), h(n+1);
    for(int i = 1; i<=n; i++){
        cin >> x[i] >> h[i];
    }
    if(n == 1){
        cout << 1;
        return 0;
    }
    int ans = 2;
    long long last = x[1];
    for(int i = 2; i<=n-1; i++){
        if(x[i]-h[i]>last){
            ans++;
            last = x[i];
        } else if(x[i]+h[i]<x[i+1]){
            last = x[i]+h[i];
            ans++;
        } else last = x[i];
    }
    cout << ans;
}
