#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s1, s2; cin >> s1 >> s2;
    int sum = 0, q=0, ans = 0;
    for(char c: s1) if(c == '+') sum++;
    else sum--;
    for(char c: s2) if(c == '?') q++;
    for(int mask = 0; mask<(1<<q); mask++){
        int idx = 0;
        int tot = 0;
        for(char c: s2){
            if(c == '+') tot++;
            else if(c == '-') tot--;
            else{
                if(mask & (1<<idx)) tot++;
                else tot--;
                idx++;
            }
        }
        if(tot == sum) ans++;
    }
    cout << fixed << setprecision(12);
    cout << (double) ans/(1<<q);
}
