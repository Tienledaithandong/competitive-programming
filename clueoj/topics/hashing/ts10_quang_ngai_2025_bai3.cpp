#include <bits/stdc++.h>

using namespace std;

bool is_prime(int x){
    if(x < 2) return false;
    for(int i = 2; i*i<=x; i++){
        if(x % i == 0) return false;
    }
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    unordered_map<int,int> freq;
    unordered_map<int,bool> ok;
    for(int i = 0; i<n; i++){
        cin >> a[i];
        freq[a[i]]++;
    }
    for(auto [a,b]: freq){
        if(is_prime(b)) ok[a] = true;
    }
    for(int i = 0; i<n; i++){
        if(ok[a[i]]) cout << 1 << "\n";
        else cout << 0 << "\n";
    }
}
