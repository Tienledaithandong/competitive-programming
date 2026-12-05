#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    string s, ans; cin >> s;
    for(int i = 1; i<=n; i++){
        string s1 = s.substr(0, i);
        string t = "";
        for(int j = 0; j<k; j++){
            t += s1[j%i];
        }
        if(ans.empty() || t < ans){
            ans = t;
        }
    }
    cout << ans;
}
