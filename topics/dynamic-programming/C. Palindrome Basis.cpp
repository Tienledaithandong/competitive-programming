#include <bits/stdc++.h>
using namespace std;

const int MOD = 1e9+7;
const int MAX = 4e4+5;

bool is_p(int i){
    string s = to_string(i);
    string t = s;
    reverse(t.begin(), t.end());
    return t==s;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> pa;
    for(int i = 1; i<=MAX; i++){
        if(is_p(i)) pa.push_back(i);
    }
    vector<int> dp(MAX);
    dp[0] = 1;
    for(int p: pa){
        for(int i = 0; i<MAX; i++){
            if(i>=p) dp[i]=(dp[i]+dp[i-p])%MOD;
        }
    }
    int t; cin >> t;
    while(t--){
        int n; cin >> n;
        cout << dp[n] << "\n";
    }
}
