#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n);
    for(int i = 0; i<n; i++) {
        cin>>a[i];
    }
    int mx = 0;
    for(int i = 0; i<n-2; i++){
        for(int j = i+1; j<n-1; j++){
            for(int k = j+1; k<n; k++){
                mx = max(mx, 3*a[i]+2*a[j]+5*a[k]);
            }
        }
    }
    cout << mx;
}
