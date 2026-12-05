#include <bits/stdc++.h>

const int MAX = 2e5+5;

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    vector<vector<pair<int,int>>> qr(MAX);
    for(int i = 0; i<q; i++){
        int l, r, x; cin >> l >> r >> x;
        qr[x].push_back({l,r});
    }
    vector<int> diff(n+2,0);
    for(int i = 1; i<MAX; i++){
        if(qr[i].empty()) continue;
        sort(qr[i].begin(), qr[i].end());
        int curL = qr[i][0].first;
        int curR = qr[i][0].second;
        for(int j = 1; j<qr[i].size(); j++){
            int L = qr[i][j].first;
            int R = qr[i][j].second;
            if(L > curR){
                diff[curL]++;
                diff[curR+1]--;
                curL = L;
                curR = R;
            } else curR = max(curR, R);
        }
        diff[curL]++;
        diff[curR+1]--;
    }
    int cur = 0;
    for(int i = 1; i<=n; i++){
        cur += diff[i];
        cout << cur << " ";
    }
}
