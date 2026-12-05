#include <bits/stdc++.h>
using namespace std;

const int MAX = 1e6+5;

bool is_prime(int x){
    if(x < 2) return false;
    for(int i = 2; i*i<=x; i++) if(x % i == 0) return false;
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    vector<int> primes(MAX);
    for(int i = 1; i<MAX; i++) primes[i] = i;
    for(int i = 2; i*i<MAX; i++){
        if(primes[i] == i)
        for(int j = i; j<MAX; j+=i) if(primes[j] == j) primes[j] = i;
    }
    int n; cin >> n;
    int cnt = 0;
    for(int i = 1; i<=n; i++){
        if(primes[i] != i/primes[i] && is_prime(primes[i]) && is_prime(i/primes[i])) cnt++;
    }
    cout << cnt;
}
