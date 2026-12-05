#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n, v; cin >> n >> v;
    vector<int> a(n+1);
    int mx = 0;
    for(int i = 1; i<=n; i++) cin >> a[i];
    for(int i = 1; i<=n-2; i++){
        for(int j = i+1; j<=n-1; j++){
            for(int k = j+1; k<=n; k++){
                if(i+j+k<=v){
                    mx = max(mx, a[i]+a[j]+a[k]);
                }
            }
        }
    }
    cout << mx;
}
