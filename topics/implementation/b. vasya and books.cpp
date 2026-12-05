#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> a(n), b(n);
    for(int i = 0; i<n; i++) cin >> a[i];
    for(int i = 0; i<n; i++) cin >> b[i];
    int l = 0;
    vector<int> res(n+1,-1);
    for(int i = 0; i<n; i++){
        if(res[b[i]]==-1){
            int prev = l;
            while(a[l] != b[i]){
                res[a[l]] = 0;
                l++;
            }
            res[b[i]] = l-prev+1;
            l++;
        }
    }
    for(int i = 0; i<n; i++) cout << res[b[i]] << " ";
}
