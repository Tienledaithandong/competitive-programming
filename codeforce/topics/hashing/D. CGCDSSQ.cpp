#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) cin >> a[i];
    unordered_map<long long, long long> ans;
    vector<pair<long long, long long>> prev; // (gcd, count)
    for (int i = 0; i < n; ++i) {
        vector<pair<long long, long long>> cur;
        cur.push_back({a[i], 1});
        for (auto &p : prev) {
            long long g = std::gcd(p.first, a[i]);
            if (cur.back().first == g) {
                cur.back().second += p.second;
            } else {
                cur.push_back({g, p.second});
            }
        }
        for (auto &p : cur) {
            ans[p.first] += p.second;
        }
        prev = move(cur);
    }
    int q;
    cin >> q;
    while (q--) {
        long long x;
        cin >> x;
        cout << ans[x] << '\n';
    }
    return 0;
}
