#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    vector<int> val = {4,18,15,16,23,42};
    int full = 0;
    unordered_map<int,int> pos;
    vector<int> cnt(6);
    for(int i = 0; i<6; i++) pos[val[i]] = i;
    for(int i = 0; i<n; i++){
        int j = pos[a[i]];
        if(j == 0){
            cnt[j]++;
        }else{
            if(cnt[j-1] > 0){
                cnt[j-1]--;
            }
            if(j == 5){
                full++;
            }
        }
    }
    cout << n-6*full;
}

