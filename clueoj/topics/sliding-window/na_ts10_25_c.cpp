#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int k; cin >> k;
    string s; cin >> s;
    vector<int> cnt(26);
    int n = s.size();
    auto cost = [&](int len)-> int{
        int sum = 0, med = 0;
        for(int i = 0; i<26; i++){
            sum+=cnt[i];
            if(sum >= (len+1)/2){
                med = i;
                break;
            }
        }
        int c = 0;
        for(int i = 0; i<26; i++){
            c += cnt[i]*abs(med-i);
        }
        return c;
    };
    int l = 0, ans = 0;
    for(int r = 0; r<n; r++){
        cnt[s[r]-'a']++;
        while(cost(r-l+1)>k){
            cnt[s[l]-'a']--;
            l++;
        }
        ans = max(ans, r-l+1);
    }
    cout << ans;
}
