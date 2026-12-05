#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, k; cin >> n >> k;
    vector<int> a(n);
    for(int i = 0; i<n; i++){
        cin >> a[i];
    }
    vector<int> b = a;
    sort(b.begin(), b.end());
    int l = 0, r = n-1;
    while(l <= r && a[l]==b[l]) l++;
    while(l <= r && a[r]==b[r]) r--;
    if(r-l+1<=k){
        cout << "Yes";
    } else cout << "No";
}
