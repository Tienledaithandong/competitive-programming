#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    int m = s.size();
    vector<int> pref(m);
    for(int i = 0; i<m-1; i++){
        pref[i+1] = pref[i] + (s[i]==s[i+1]);
    }
    int n; cin >> n;
    for(int i = 0; i<n; i++){
        int l, r; cin >> l >> r;
        r--; l--;
        cout << pref[r]-pref[l] << "\n";
    }
}
