#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n), b(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    for(int i = 0; i<n; i++) cin >> b[i];
    vector<int> order(n);
    iota(order.begin(), order.end(), 0);
    sort(order.begin(), order.end(), [&](int i, int j){
         return a[j]*b[i] < b[j]*a[i];
    });
    long long t = 0, ans = 0;
    for(int i = 0; i<n; i++){
        t += b[order[i]];
        ans += a[order[i]]*t;
    }
    cout << ans << "\n";
    for(int i = 0; i<n; i++){
        cout << order[i]+1 << " ";
    }
}
