
#include <bits/stdc++.h>
using namespace std;

void solve() {
    int x, y, z; cin >> x >> y >> z;
    int n = x + y + z;
    if (y >= z) {
        cout << string(n, 'R') << '\n';
    }
    else if (z >= x) {
        cout << string(n, 'S') << '\n';
    }
    else {
        cout << string(n, 'P') << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}
