#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, L, u; cin >> n >> L >> u;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    vector<int> b = a;
    sort(b.begin(), b.end());
    b.erase(unique(b.begin(), b.end()), b.end());
    for(int i = 0; i<n; i++){
        int val = lower_bound(b.begin(), b.end(), a[i]) - b.begin();
        a[i] = val;
    }
    int m = b.size();
    auto atmost = [&](int k){
        if(k<=0) return 0;
        int l = 0, ans = 0, cnt = 0;
        vector<int> freq(m+1);
        for(int r = 0; r<n; r++){
            if(freq[a[r]]==0) cnt++;
            freq[a[r]]++;
            while(cnt > k){
                freq[a[l]]--;
                if(freq[a[l++]]==0) cnt--;
            }
            ans += r-l+1;
        }
        return ans;
    };
    cout << atmost(u)-atmost(L-1);
}
