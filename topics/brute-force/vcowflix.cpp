#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c, n; cin >> c >> n;
    int mx = 0;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    for(int mask = 0; mask < (1<<n); mask++){
        int sum = 0;
        for(int i = 0; i<n; i++){
            if((1<<i)&mask){
                sum+=a[i];
                if(sum > c) break;
            }
        }
        if(sum <= c) mx = max(mx, sum);
    }
    cout << mx;
}

