#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> pref(n+1);
    for(int i = 1; i<=n; i++) pref[i]=pref[i-1]+i;
    int tot = 0, i=1;
    while(true) {
        tot+=pref[i];
        if(tot>=n){
            break;
        } else {
            if(n-tot>pref[i])i++;
            else break;
        }
    }
    cout << i;
}
