#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t; cin >> t;
    while(t--){
        int l, a, b; cin >> l >> a >> b;
        vector<bool> vis1(l), vis2(l);
        vis1[0] = true;
        vis1[0] = true;
        int sum1 = a%l, sum2 = b%l;
        while(!vis1[sum1]) {
            vis1[sum1] = true;
            sum1 = (sum1+a)%l;
        }
        while(!vis2[sum2]) {
            vis2[sum2] = true;
            sum2=(sum2+b)%l;
        }
        int ans = 0;
        for(int i = 0; i<l; i++) if(vis1[i] && vis2[i]) ans++;
        cout << ans << "\n";
    }
}
