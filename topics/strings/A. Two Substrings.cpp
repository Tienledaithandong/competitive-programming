#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    int n = s.size();
    int l1 = n, r1 = -1, l2 = n, r2 = -1;
    for(int i = 0; i<n-1; i++){
        if(s[i]=='A'){
            if(s[i+1]=='B'){
                l1 = min(l1,i);
                r1 = max(r1,i);
            }
        } else if(s[i]=='B'){
            if(s[i+1]=='A'){
                l2 = min(l2, i);
                r2 = max(r2, i);
            }
        }
    }
    r1--;
    r2--;
    if(r1 > l2 || r2 > l1) cout << "YES";
    else cout << "NO";
    return 0;
}
