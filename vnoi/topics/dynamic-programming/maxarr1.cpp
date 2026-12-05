#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    vector<int> a(100005), mx(100005);
    a[0] = 0; a[1] = 1;
    for(int i = 1; 2*i+1<=100000; i++){
        a[2*i] = a[i];
        a[2*i+1] = a[i]+a[i+1];
    }
    for(int i = 1; i<=100000; i++){
        mx[i] = max(mx[i-1], a[i]);
    }
    while(t--){
        int n; cin >> n;
        cout << mx[n] << "\n";
    }
}
