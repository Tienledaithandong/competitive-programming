#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, L, R; cin >> n >> L >> R;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
    sort(a.begin(), a.end());
    int l = 0, r = n - 1;
    long long ans = -1;
    while (l < r) {
        long long sum = a[l] + a[r];
        if (sum < L) {
            l++;
        } else if (sum > R) {
            r--;
        } else {
            if (ans == -1 || sum < ans) {
                ans = sum;
            }
            r--;
        }
    }
    cout << ans << "\n";
    return 0;
}
