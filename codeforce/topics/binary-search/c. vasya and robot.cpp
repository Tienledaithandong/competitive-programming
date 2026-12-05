#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    string s; cin >> s;
    int x, y; cin >> x >> y;
    vector<int> pref_x(n+1), pref_y(n+1);
    if(abs(x) + abs(y) > n || ((x + y) & 1) != (n & 1)){
        cout << "-1";
        return 0;
    }
    for(int i = 0; i<n; i++){
        if(s[i] == 'L' || s[i] == 'R'){
            pref_y[i+1] = pref_y[i];
            if(s[i]=='L') pref_x[i+1] = pref_x[i]-1;
            if(s[i]=='R') pref_x[i+1] = pref_x[i]+1;
        } else {
            pref_x[i+1] = pref_x[i];
            if(s[i]=='D') pref_y[i+1] = pref_y[i]-1;
            if(s[i]=='U') pref_y[i+1] = pref_y[i]+1;
        }
    }
    if(pref_x[n] == x && pref_y[n] == y){
        cout << 0;
        return 0;
    }
    auto check = [&](int l, int r)->bool{
        int dist_x = pref_x[n] - (pref_x[r+1] - pref_x[l]);
        int dist_y = pref_y[n] - (pref_y[r+1] - pref_y[l]);
        int rem = abs(x-dist_x) + abs(y-dist_y);
        return rem <= (r-l+1);
    };
    int l = 0, ans = n;
    for(int r = 0; r<n; r++){
        while(l<=r && check(l, r)){
            ans = min(ans, r-l+1);
            l++;
        }
    }
    cout << ans;
}
