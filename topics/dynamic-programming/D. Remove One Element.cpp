#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    vector<int> l(n), r(n);
    l[0] = 1, r[n-1] = 1;
    for(int i = 1; i<n; i++){
        l[i] = (a[i]>a[i-1]) ? l[i-1]+1 : 1;
    }
    for(int i = n-2; i>=0; i--){
        r[i] = (a[i+1]>a[i]) ? r[i+1]+1 : 1;
    }
    int mx = 1;
    for(int i = 0; i<n; i++) mx = max(mx, l[i]);
    for(int i = 1; i+1<n; i++){
        if(a[i-1] < a[i+1]) mx = max(mx, l[i-1]+r[i+1]);
    }
    cout << mx;
}
