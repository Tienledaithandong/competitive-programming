#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    int p; cin >> p;
    set<int> s;
    for(int i = 0; i<p; i++) {
        int x; cin >> x;
        s.insert(x);
    }
    cin >> p;
    for(int i = 0; i<p; i++) {
        int x; cin >> x;
        s.insert(x);
    }
    if(s.size() != n) cout << "Oh, my keyboard!";
    else cout << "I become the guy.";
}
