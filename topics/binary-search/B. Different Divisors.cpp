#include <bits/stdc++.h>

const int MAX = 2e5+5;

using namespace std;

vector<int> p;

void solve(){
    int d; cin >> d;
    int l = *lower_bound(p.begin(), p.end(), d+1);
    int r = *lower_bound(p.begin(), p.end(), l+d);
    cout << 1LL*l*r << "\n";
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    vector<bool> is_primes(MAX, true);
    for(int i = 2; i*i<MAX; i++){
        if(is_primes[i]){
            for(int j = i*i; j<MAX; j+=i) is_primes[j] = false;
        }
    }
    for(int i = 2; i<MAX; i++) if(is_primes[i]) p.push_back(i);
    while(t--){
        solve();
    }
}
