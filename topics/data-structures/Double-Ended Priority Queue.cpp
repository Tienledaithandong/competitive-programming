#include <bits/stdc++.h>
using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, q; cin >> n >> q;
    multiset<int> s;
    for(int i = 0; i<n; i++) {
        int x; cin >> x;
        s.insert(x);
    }
    for(int i = 0; i<q; i++){
        int t; cin >> t;
        if(t == 0){
            int x; cin >> x;
            s.insert(x);
        }else if(t == 1) {
            cout << *s.begin() << "\n";
            s.erase(s.begin());
        }
        else {
            cout << *prev(s.end()) << "\n";
            s.erase(prev(s.end()));
        }
    }
}
