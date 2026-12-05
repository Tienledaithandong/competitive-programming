#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int ans = 0;
    string s; cin >> s;
    for(int i = 0; i<n; i++){
        if(s[i] == 'L'){
            break;
        }
        else if(s[i] == 'R'){
            ans += i;
            break;
        }
        if(i == n - 1) {
            ans = n;
            break;
        }
    }
    for(int i = n-1; i>=0; i--){
        if(s[i] == 'R'){
            break;
        } else if(s[i] == 'L'){
            ans += n-i-1;
            break;
        }
    }
    for(int i = 0; i<n; i++){
        if(s[i] == 'R'){
            for(int j = i+1; j<n; j++){
                if(s[j] == 'L') {
                    if((j-i)%2 == 0) ans++;
                    i = j-1;
                    break;
                }
            }
        } else if(s[i] == 'L'){
            for(int j = i+1; j<n; j++){
                if(s[j] == 'R'){
                    ans += j-i-1;
                    i = j-1;
                    break;
                }
            }
        }
    }
    cout << ans;
}
