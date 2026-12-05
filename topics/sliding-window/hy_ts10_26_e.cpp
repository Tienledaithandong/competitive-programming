
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, m; cin >> n >> m;
    vector<int> a(n), b(m);
    for (int &x : a) cin >> x;
    for (int &x : b) cin >> x;
    int ans = 0;
    int j = 0;
    for (int i = 0; i < n; i++){
        while (j + 1 < m && abs(a[i] - b[j + 1]) <= abs(a[i] - b[j])) j++;
        ans = max(ans, abs(a[i] - b[j]));
    }
    cout << ans;
}
