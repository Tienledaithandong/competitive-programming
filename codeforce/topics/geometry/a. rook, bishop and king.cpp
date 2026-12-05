#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int r1, c1, r2, c2; cin >> r1 >> c1 >> r2 >> c2;
    int dr = abs(r1 - r2);
    int dc = abs(c1 - c2);
    int r = (r1 == r2 || c1 == c2) ? 1 : 2;
    int b = 0;
    if ((r1 + c1) % 2 == (r2 + c2) % 2) {
        b = (dr == dc) ? 1 : 2;
    }
    int k = max(dr, dc);
    cout << r << " " << b << " " << k << "\n";
    return 0;
}
