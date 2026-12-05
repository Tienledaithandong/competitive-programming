#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    string s;
    vector<string> v;
    int mx = 0;
    while(getline(cin, s)){
        v.push_back(s);
        mx = max(mx, (int)s.size());
    }
    mx += 2;
    for(int i = 0; i<mx; i++) cout << '*';
    cout << '\n';
    bool left_shift = true;
    for(int i = 0; i<v.size(); i++){
        int diff = mx - 2 - v[i].size();
        int left, right;
        if(diff % 2 == 0){
            left = right = diff / 2;
        } else {
            if(left_shift){
                left = diff / 2;
                right = diff - left;
            } else {
                right = diff / 2;
                left = diff - right;
            }
            left_shift = !left_shift;
        }
        cout << '*';
        for(int j = 0; j < left; j++) cout << ' ';
        cout << v[i];
        for(int j = 0; j < right; j++) cout << ' ';
        cout << "*\n";
    }
    for(int i = 0; i<mx; i++) cout << '*';
}
