#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    long long sum = 0;
    for(int i = 1; i<n; i++){
        if(__gcd(i, n)==1) sum+=i;
    }
    cout << sum;
}
