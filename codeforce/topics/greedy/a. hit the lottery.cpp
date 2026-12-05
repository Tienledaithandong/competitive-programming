#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int a[5] = {100,20,10,5,1};
    int ans = 0, i = 0;
    while(n > 0){
        if(n >= a[i]){
            ans += n/a[i];
            n %= a[i];
        }
        i++;
    }
    cout << ans;
}
