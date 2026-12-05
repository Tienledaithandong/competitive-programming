#include <bits/stdc++.h>
using namespace std;

const int OFFSET = 1000000;
int freq[2000005];

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<long long> a(n);
    for(int i = 0; i < n; i++) cin >> a[i];
    vector<vector<long long>> cnt(n, vector<long long>(n, 0));
    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            long long val = -a[i] - a[j];
            if (val >= -1000000 && val <= 1000000) {
                cnt[i][j] = freq[val + OFFSET];
            }
            freq[a[j] + OFFSET]++;
        }
        for(int j = i + 1; j < n; j++) {
            freq[a[j] + OFFSET]--;
        }
    }
    vector<vector<long long>> ans(n, vector<long long>(n, 0));
    for(int len = 3; len <= n; len++){
        for(int i = 0; i <= n - len; i++){
            int j = i + len - 1;
            ans[i][j] = ans[i+1][j] + ans[i][j-1] - ans[i+1][j-1] + cnt[i][j];
        }
    }
    while(q--){
        int l, r;
        cin >> l >> r;
        cout << ans[l][r] << "\n";
    }
    return 0;
}
