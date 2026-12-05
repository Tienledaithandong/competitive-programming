#include <bits/stdc++.h>

using namespace std;

bool is_prime(int x){
    if(x < 2) return false;
    for(int i = 2; i*i<=x; i++) if(x % i == 0) return false;
    return true;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    int cnt = 0;
    for(int i = 0; i<n; i++) {
        cin >> a[i];
        cnt+=is_prime(a[i]);
    }
    int sum = 0;
    for(int i = 0; i<cnt; i++){
        sum += is_prime(a[i]);
    }
    int mn = cnt-sum;
    for(int i = cnt; i<n; i++){
        sum+=is_prime(a[i])-is_prime(a[i-cnt]);
        mn = min(mn, cnt-sum);
    }
    cout << mn;
}
