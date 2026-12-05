#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    auto atmost = [&](int k) -> long long{
        if(k<0) return 0;
        int l = 0, cnt = 0;
        long long ans = 0;
        for(int r = 0; r<n; r++){
            cnt += (a[r]%2!=0);
            while(cnt>k){
                cnt -= (a[l]%2!=0);
                l++;
            }
            ans += r-l+1;
        }
        return ans;
    };
    cout << atmost(k) - atmost(k-1);
}
