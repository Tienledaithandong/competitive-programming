#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s; cin >> s;
    int n = s.size();
    int i = 0;
    while(i < n){
        while(s[i] >= 'A' && s[i] <= 'Z'){
            cout << s[i];
            i++;
        }
        cout << " ";
        if(s[i] == '+'){
            cout << "increase ";
        } else cout << "decrease ";
        i++;
        while(s[i] >= '0' && s[i] <= '9'){
            cout << s[i];
            i++;
        }
        cout << "\n";
    }
}

