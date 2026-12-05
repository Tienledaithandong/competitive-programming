#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; long long p;
    cin >> n >> p;
    vector<long long> s(n + 1, 0);
    for (int i = 1; i <= n; i++) {
        long long x; cin >> x;
        s[i] = s[i - 1] + x;
    }
    vector<int> st;
    for (int i = 0; i <= n; i++) {
        if (st.empty() || s[i] < s[st.back()])
            st.push_back(i);
    }
    int ans = -1;
    for (int r = n; r >= 1; r--) {
        while (!st.empty() && s[r] - s[st.back()] >= p) {
            ans = max(ans, r - st.back());
            st.pop_back();
        }
    }
    cout << ans << '\n';
}
