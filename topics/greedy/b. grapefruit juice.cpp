#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int n, k, p; cin >> n >> k >> p;
        vector<int> v(n+1);
        for(int i = 1; i<=n; i++) cin >> v[i];
        sort(v.begin()+1, v.end());
        long long ans = 0, sum = 0;
        for(int i = 1; i<=n; i++){
            ans += v[i];
            sum += v[i];
            if(i % k == 0){
                if(sum < p){
                    ans += p-sum;
                    sum = 0;
                }
            }
        }
        cout << ans << "\n";
    }
}
