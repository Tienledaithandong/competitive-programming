#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    long long sum = 0;
    for(int i = 0; i<n; i++){
        int a, b; cin >> a >> b;
        sum += 1LL*(a+b)*(b-a+1)/2;
    }
    cout << sum;
}
