#include <bits/stdc++.h>

using namespace std;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<int> h(n+1);
    for(int i = 1; i<=n; i++){
        cin >> h[i];
    }
    for(int k = 1; k<=n; k++){
        long long mn = 1e9;
        for(int i = 1; i+k-1<=n; i++){
            long long sum = 0;
            int endd = i+k-1, cnt = 0;
            for(int j = i; j<=(endd+i)/2; j++){
                //cout << k << " " <<  i << " " << j << "\n";
                sum += abs(h[j]-h[endd-cnt]);
                //cout << k << " " << i << " " << j << " " <<sum << "\n";
                cnt++;
            }
            mn = min(mn, sum);
        }
        cout << mn << " ";
    }
}
