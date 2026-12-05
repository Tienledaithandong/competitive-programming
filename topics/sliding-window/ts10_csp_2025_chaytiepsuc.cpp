#include <bits/stdc++.h>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<long long> a(n+1), pref(n+1);
    for(int i = 1; i <= n; i++){
        cin >> a[i];
        pref[i] = pref[i-1] + a[i];
    }
    long long mx = 0;
    int j = 0, k = 0;
    for (int i = 0; i <= n; ++i) {
        long long A = pref[i];
        while(j <= n && pref[j] < 2*A) {
            j++;
        }
        while(k+1 <= n && 2 * pref[k+1] <= pref[n] + A) {
            k++;
        }

        if (j <= k && j >= i && k <= n) {
            mx = max(mx, A);
        }
    }
    cout << mx << "\n";
    return 0;
}
