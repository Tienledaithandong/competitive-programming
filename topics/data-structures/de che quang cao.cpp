#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<pair<int,int>> a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i].first >> a[i].second;
    }
    stack<int> st;
    int res = 1;
    st.push(a[0].second);
    for(int i = 1; i<n; i++){
        while(!st.empty() && st.top() > a[i].second) st.pop();
        if(st.empty() || a[i].second != st.top()){
            st.push(a[i].second);
            res++;
        }
    }
    cout << res;
}
