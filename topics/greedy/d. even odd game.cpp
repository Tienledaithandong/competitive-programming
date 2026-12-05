#include <bits/stdc++.h>

using namespace std;

void solve() {
    int n; cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    sort(a.rbegin(), a.rend());
    long long A = 0, B = 0;
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) {
            if (a[i] % 2 == 0) A += a[i];
        } else {
            if (a[i] % 2 != 0) B += a[i];
        }
    }
    if (A > B) {
        cout << "Alice\n";
    } else if (B > A) {
        cout << "Bob\n";
    } else {
        cout << "Tie\n";
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        solve();
    }
}
