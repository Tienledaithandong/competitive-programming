
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, a, b; cin >> n >> a >> b;
    vector<pair<int,int>> t(n + 1);
    for (int i = 1; i <= n; i++) {
        cin >> t[i].first >> t[i].second;
    }
    sort(t.begin() + 1, t.end());
    int l = 1, cnt_a = 0, cnt_b = 0;
    long long mn = LLONG_MAX;
    for (int r = 1; r <= n; r++) {
        if (t[r].second == 1) cnt_a++;
        else cnt_b++;
        while (cnt_a >= a && cnt_b >= b) {
            mn = min(mn, 1LL * t[r].first - t[l].first);
            if (t[l].second == 1) cnt_a--;
            else cnt_b--;
            l++;
        }
    }
    cout << (mn == LLONG_MAX ? -1 : mn) << '\n';
}
