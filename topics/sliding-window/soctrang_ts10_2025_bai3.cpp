#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, x; cin >> n >> x;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    int sum = 0, mn = n+1, j = 0;
    for(int i = 0; i<n; i++){
        sum += a[i];
        while(sum>x){
            mn = min(mn, i-j+1);
            sum-=a[j];
            j++;
        }
    }
    if(mn == n+1) cout << 0;
    else cout << mn;
}
