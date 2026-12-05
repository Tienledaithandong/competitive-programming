#include <bits/stdc++.h>

using namespace std;

struct custom_hash {
    static uint64_t splitmix64(uint64_t x) {
        x += 0x9e3779b97f4a7c15;
        x = (x ^ (x >> 30)) * 0xbf58476d1ce4e5b9;
        x = (x ^ (x >> 27)) * 0x94d049bb133111eb;
        return x ^ (x >> 31);
    }
    size_t operator()(uint64_t x) const {
        static const uint64_t FIXED_RANDOM =
            chrono::steady_clock::now().time_since_epoch().count();
        return splitmix64(x + FIXED_RANDOM);
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int q; cin >> q;
    unordered_map<long long, long long, custom_hash> mp;
    for(int i = 0; i<q; i++){
        int t; cin >> t;
        if(t == 0){
            long long k, v; cin >> k >> v;
            mp[k] = v;
        } else{
            long long k; cin >> k;
            if(mp.count(k)){
                cout << mp[k] << "\n";
            } else cout << 0 << "\n";
        }
    }
}
