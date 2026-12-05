#include <bits/stdc++.h>

using namespace std;

void solve(){
    int n; cin >> n;
    string s; cin >> s;
    stack<int> st;
    int cnt = 0;
    vector<bool> p(n+1, false);
    for(int i = 1; i<=n; i++){
        int num = s[i-1]-'0';
        if(num == 1) st.push(i);
        else if(num == 2){
            if(!st.empty()){
                p[st.top()] = true;
                st.pop();
                cnt++;
            } else{
                p[i] = true;
                cnt++;
            }
        } else {
            p[i] = true;
            cnt++;
        }
    }
    cout << n-cnt << "\n";
    for(int i = 1; i<=n; i++) if(!p[i]) cout << i << " ";
    cout << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        solve();
    }
}
