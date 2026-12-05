#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    string s1, s2; cin >> s1 >> s2;
    int sum = 0;
    for(char c: s1) if(c == '+') sum++;
    else sum--;
    int n = s1.size();
    vector<vector<double>> dp(15,vector<double>(30,0.0));
    dp[0][15] = 1.0;
    for(int i = 0; i<n; i++){
        for(int j = -10; j<=10; j++){
            double cur = dp[i][j+15];
            if(cur == 0.0) continue;
            if(s2[i] == '+' || s2[i] == '?'){
                double prob = (s2[i] == '?') ? 0.5 : 1.0;
                dp[i+1][j+16] += cur*prob;
            }
            if(s2[i] == '-' || s2[i] == '?'){
                double prob = (s2[i] == '?') ? 0.5 : 1.0;
                dp[i+1][j+14] += cur*prob;
            }
        }
    }
    cout << fixed << setprecision(12);
    cout << dp[n][sum+15];
}
