#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    string s; cin >> s;
    int res = 0;
    for(int i = 0; i<k; i++){
        for(int j = i; j<n; j+=k){
            if(s[j] == 'o' && (j-k<0 || s[j-k] == '.')){
                res++;
            }
        }
    }
    cout << res;
}
