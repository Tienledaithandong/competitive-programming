#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int mx = 0, sum = 0;
    unordered_map<int,int> mp;
    mp[0] = 0;
    for(int i = 1; i<=n; i++){
        int x; cin >> x;
        x %= 7;
        sum = (sum+x)%7;
        if(mp.count(sum)){
            mx = max(mx, i-mp[sum]);
        }else mp[sum] = i;
    }
    cout << mx;
}

