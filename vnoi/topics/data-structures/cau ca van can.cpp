#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    map<long long, long long> mp; // [weight, freq]
    long long sum = 0;
    for(int i = 0; i<n; i++){
        long long x; cin >> x;
        mp[x]++;
        sum+=x;
    }
    while(q--){
        int t; cin >> t;
        if(t == 1){
            long long x; cin >> x;
            mp[x]++;
            sum+=x;
        } else if(t == 2){
            long long x; cin >> x;
            mp[x]--;
            sum-=x;
            if(mp[x]==0) mp.erase(x);
        }
        else{
            long long w; cin >> w;
            auto it = mp.lower_bound(w);
            while(it!=mp.end()){
                long long wt = (*it).first;
                long long freq = (*it).second;
                mp[wt%w] += freq;
                sum -= (wt-wt%w)*freq;
                it = mp.erase(it);
            }
        }
        cout << sum << "\n";
    }
}
