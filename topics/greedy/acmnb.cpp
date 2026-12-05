#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int ans = 0;
    vector<int> diff(n*2);
    for(int i = 0; i<n*2; i++){
        int a, b; cin >> a >> b;
        ans += b;
        diff[i] = a-b;
    }
    int k = n;
    nth_element(diff.begin(), diff.begin()+k, diff.end());
    for(int i = 0; i<n; i++){
        ans += diff[i];
    }
    cout << ans;
}
