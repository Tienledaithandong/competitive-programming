#include <bits/stdc++.h>

using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; long long t; cin >> n >> t;
    vector<int> a(n);
    long long res = 0;
    for(int i = 0; i<n; i++) {
        cin >> a[i];
    }
    while(true){
        long long sum = 0;
        long long cnt = 0;
        for(int i = 0; i<n; i++){
            if(t >= a[i]){
                t -= a[i];
                res++;
                cnt++;
                sum += a[i];
            }
        }
        if(cnt == 0) break;
        res += (t/sum)*cnt;
        t %= sum;
    }
    cout << res;
}
